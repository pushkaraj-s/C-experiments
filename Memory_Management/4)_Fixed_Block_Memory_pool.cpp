#include <iostream>
#include <cstdint>
using namespace std;

// We will write Fixed block allocator here

class MemoryPool {
    // This struct will help us create Linked list to store free blocks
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

        if(cap == 0){
            return;
        }

        // Allocate memory for the entire pool.
        arena = new uint8_t[cap * blockSize];

        // Divide the arena into blocks.
        for(size_t i=0; i < cap; i++){
            // Block i starts i*blockSize bytes into the arena; treat that address as a Node
            Node* n = reinterpret_cast<Node*>(arena + i * blockSize);
            
            // Connect all blocks using a linked list.
            n->next = freeList;
            freeList = n;
            freeCount++;
        }

    }


    // Destructor
    ~MemoryPool() {
        // Release dynamically allocated memory.
        delete[] arena;
    }

    // Disable copying: a copy would share the same arena, and both destructors would delete[] it (double free)
    MemoryPool(const MemoryPool&) = delete;
    MemoryPool& operator=(const MemoryPool&) = delete;


    // Allocate memory
    void* alloc(size_t size) {

        // Check whether requested size is valid.
        if(size == 0 || size > blockSize * freeCount){
            cout << "Invalid Size!" << endl;
            return nullptr;
        }

        // Check whether freeList is empty.
        if(freeList == nullptr){
            cout << "FreeList empty!" << endl;
            return nullptr;
        }

        // Get the first available block.
        Node* n = freeList;

        // Update freeList.
        freeList = n->next;

        // Decrease freeCount.
        freeCount--;

        // Return allocated memory.
        return n;
        return nullptr;
    }


    // Deallocate memory
    void free(void* p) {

        // Handle nullptr
        if(p == nullptr){
            cout << "Trying to free nullptr!" << endl;
            return;
        }

        // Reject pointers that are outside the arena or not at the start of a block
        uint8_t* bp = static_cast<uint8_t*>(p);
        if(bp < arena || bp >= arena + capacity * blockSize ||
           (bp - arena) % blockSize != 0){
            cout << "Pointer not from this pool!" << endl;
            return;
        }

        // Convert the pointer into a Node pointer.
        Node* n = static_cast<Node*>(p);

        // Insert the released block into freeList.
        n->next = freeList;
        freeList = n;

        // Increase freeCount.
        freeCount++;
    }


    // Return available blocks
    size_t available() const {
        // Return the number of available blocks.
        return freeCount;
    }
};


// Test your implementation
int main() {

    // MemoryPool(size_t cap, size_t bsz)
    MemoryPool pool(5, 32);

    cout << "Available blocks: " << pool.available() << endl;

    void* p1 = pool.alloc(16);

    cout << "Available blocks: " << pool.available() << endl;

    pool.free(p1);

    cout << "Available blocks: " << pool.available() << endl;

    return 0;
}

