#include <iostream>
#include <cstdint>
using namespace std;

// We will write Fixed block allocator here

class MemoryPool {

    struct Node {
        Node* next;
    };

    uint8_t* arena;
    Node* freeList;

    size_t blockSize;
    size_t capacity;
    size_t freeCount;

public:

    // Constructor
    MemoryPool(size_t cap, size_t bsz)
        : arena(nullptr),
          freeList(nullptr),
          blockSize(bsz < sizeof(Node*) ? sizeof(Node*) : bsz),
          capacity(cap),
          freeCount(0) {

        // TODO 1:
        // Allocate memory for the entire pool.

        // TODO 2:
        // Divide the arena into blocks.

        // TODO 3:
        // Connect all blocks using a linked list.

    }


    // Destructor
    ~MemoryPool() {

        // TODO:
        // Release dynamically allocated memory.
    }


    // Allocate memory
    void* alloc(size_t size) {

        // TODO 1:
        // Check whether requested size is valid.

        // TODO 2:
        // Check whether freeList is empty.

        // TODO 3:
        // Get the first available block.

        // TODO 4:
        // Update freeList.

        // TODO 5:
        // Decrease freeCount.

        // TODO 6:
        // Return allocated memory.

        return nullptr;
    }


    // Deallocate memory
    void free(void* p) {

        // TODO 1:
        // Handle nullptr.

        // TODO 2:
        // Convert the pointer into a Node pointer.

        // TODO 3:
        // Insert the released block into freeList.

        // TODO 4:
        // Increase freeCount.

    }


    // Return available blocks
    size_t available() const {

        // TODO:
        // Return the number of available blocks.

        return 0;
    }
};


// Test your implementation
int main() {

    MemoryPool pool(5, 32);

    cout << "Available blocks: " << pool.available() << endl;

    void* p1 = pool.alloc(16);

    cout << "Available blocks: " << pool.available() << endl;

    pool.free(p1);

    cout << "Available blocks: " << pool.available() << endl;

    return 0;
}

