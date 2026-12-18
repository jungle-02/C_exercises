#include <stdio.h>
#include <stddef.h>

#define HEAP_SIZE 1024

// Vung nho heap tinh mo phong bo nho cua he dieu hanh
static char memory_pool[HEAP_SIZE];

// Cau truc mo ta header cua moi khoi nho
typedef struct BlockHeader{
    unsigned int size;        // Kich thuoc vung nho (khong tinh header) (4 bytes)
    bool is_free;             // Trang thai: true = trong, false = dang dung (1 byte -> 4 bytes do padding)
    struct BlockHeader* next; // Con tro tro toi khoi nho tiep theo (8 bytes)
} BlockHeader;

// Khoi header dau tien khoi tao
static BlockHeader* free_list = (BlockHeader*) memory_pool;
static int is_initialized = 0;

// Ham khoi tao heap
void init_heap() {
    free_list->size = HEAP_SIZE - sizeof(BlockHeader);
    free_list->is_free = 1;
    free_list->next = NULL;
    is_initialized = 1;
}

// Ham malloc
void* my_malloc(unsigned int size) {
    // Khoi tao heap
    if (!is_initialized){
        init_heap();
    }

    BlockHeader* current = free_list;
    while (current != NULL) {
        if (current->is_free && current->size >= size) {
            if (current->size >= size + sizeof(BlockHeader)) {
                // Tao 1 header moi phia sau khoi nho hien tai
                BlockHeader* next_block = (BlockHeader*)((char*)current + sizeof(BlockHeader) + size);
                
                next_block->size = current->size - sizeof(BlockHeader) - size;
                next_block->is_free = true;
                next_block->next = current->next;

                // Cap nhat block hien tại
                current->size = size;
                current->next = next_block;
            }

            // Danh dau block hien tai la dang su dung
            current->is_free = false;
            
            // Tra ve con trỏ vung nho cho nguoi dung
            return (void*) ((char*)current + sizeof(BlockHeader));
        }
        current = current->next;
    }

    // Khong con vung nho de cap phat
    return NULL; 
}

// Ham free
void my_free(void* ptr) {
    if (ptr == NULL) return;

    // Lay lai vi tri header dua vao con tro nguoi dung truyen vao
    BlockHeader* header = (BlockHeader*) ((char*)ptr - sizeof(BlockHeader));
    header->is_free = 1;
}

int main() {
    printf("Kich thuoc Header: %d byte\n", sizeof(BlockHeader)); //16 bytes

    // Cap phat bo nho 
    int* p1 = (int*) my_malloc(sizeof(int)*2);  // cho 2 so nguyen 
    char* p2 = (char*) my_malloc(10);           // cho 10 ky tu

    if (p1 == NULL || p2 == NULL) {
        printf("Cap phat that bai!\n");
        return 0;
    }

    // Ghi du lieu 
    p1[0] = 100; p1[1] = 200;
    snprintf(p2, 10, "Hello");

    // Xuat du lieu
    printf("p1[0] = %d, p1[1] = %d\n", p1[0], p1[1]);
    printf("p2 = %s\n", p2);

    // Tim block trong
    BlockHeader* current = free_list;
    while (current != NULL) {
        if (current->is_free) {
            break;
        }
        current = current->next;
    }
    // Cap phat toan bo phan con lai
    if (current != NULL) {
        void* remaining_block = my_malloc(current->size); 

        if (remaining_block == NULL) {
            printf("Cap phat toan bo phan con lai THAT BAI!\n");
        } else {
            printf("Cap phat THANH CONG toan bo phan con lai: %u bytes!\n", current->size);
        }
    }

    // Giai phong bo nho
    my_free(p1);
    my_free(p2);
    
    // Cap phat lai bo nho sau khi giai phong
    int* p3 = (int*)my_malloc(sizeof(int));
       if (p3 == NULL) {
        printf("Cap phat p3 that bai!\n");
        return 0;
    }

    *p3 = 999;
    printf("p3 sau khi cap phat lai = %d\n", *p3);
 
    return 0;
}