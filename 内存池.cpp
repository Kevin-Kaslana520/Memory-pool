#include <iostream>
#include <vector>
#include <cstddef>
using namespace std;

static inline size_t align_up(){};
class FixedSizePool{
public:
explicit FixedSizePool(size_t block_size, size_t blocks_per_page=1024)
    : block_size_(block_size), blocks_per_page_(blocks_per_page) 
    {
        free_pages_ = nullptr;
    }
~FixedSizePool(){
    for(void* p : pages) 
    {
        ::operator delete[](p);
    }
}

void* allocate(){}
void deallocate(void* ){}

size_t getSize() const{return block_size_;}
size_t getBlocksPerPage() const{return blocks_per_page_;}

private:
    size_t adjust_block_size(size_t size){
        size_t min=sizeof(void*);
        size_t a=size<min?min:size;
        return a;
    }
    //每次向系统申请一页的内存 并把它分成若干个小块，加入到空闲链表中
    void expand(){}

    // 内存池的结构体
    typedef struct Page{
        void* data;
        Page* next;
    } Page;

    Page* free_pages_;// 空闲小块单向链表头
    size_t block_size_;// 每个小块的大小
    size_t blocks_per_page_;// 每页小块的数量
    vector<void*> pages;// 所有页的指针数组，析构的时候统一释放

};
