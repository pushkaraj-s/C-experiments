#include <stdio.h>

// 1 MB heap
static unsigned char heap[1024 * 1024];
static unsigned char* heap_ptr = heap;

void* allocate (size_t size){
    void* p = heap_ptr;
    // This is called a bump allocator
    heap_ptr = heap_ptr + size;
    return p;
}

// Cons: 
// 1) Does not have a bounds check
// 2) This allocation will happily hand you pointer
// for 2MB memory even if it has access to 1MB of memory