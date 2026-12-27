#include <stdio.h>

// 1 MB heap
static unsigned char heap[1024 * 1024];
static unsigned char* heap_ptr = heap;

void* allocate (size_t size){
   
    // Bounds Check if you ask for more memory cpmapred to what's available
    if(heap_ptr + size > heap + sizeof(heap)){
        return NULL;
    }
    
    void* p = heap_ptr;
    // This is called a bump allocator
    heap_ptr = heap_ptr + size;
    return p;
}

void free(void* ptr){
    
}
// Cons:
// Memory alignment is an issue here
