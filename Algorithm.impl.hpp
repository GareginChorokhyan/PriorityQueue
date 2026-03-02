#ifndef ALGORITHM__IMPL_HPP
#define ALGORITHM__IMPL_HPP

#include <algorithm>


template <typename RandIt> 
RandIt Heap::getLeft(RandIt first, RandIt last, RandIt i) 
{
    return std::next(i,std::distance(first,i));
}

template <typename RandIt> 
RandIt Heap::getRight(RandIt first, RandIt last, RandIt i)
{
    return std::next(i,std::distance(first,i)+1);
}

template <typename RandIt,typename Compare>
void Heap::Heapify(RandIt first, RandIt last, RandIt i,Compare cmp) 
{
    auto value = i;
    if(const auto l = getLeft(first, last, i); l < last &&  cmp(*value,*l)) 
    {
        value = l;
    }
    if (const auto r = getRight(first, last, i); r < last && cmp(*value,*r)) 
    {
        value = r;
    }
    if (value != i) 
    {
        using std::swap;
        swap(*value, *i);
        Heap::Heapify(first,last,value,cmp);
    }
}

template <typename RandIt,typename Compare>
void Heap::makeHeap(RandIt first, RandIt last,Compare cmp) 
    {
        const auto size = std::distance(first, last);
        const auto firstNonLeaf = size/2;
        for (auto i = firstNonLeaf; i >= 0; --i) 
        {
            Heap::Heapify(first, last, std::next(first, i),cmp);
        }
    }

template <typename RandIt,typename Compare>
void Heap::popHeap(RandIt first, RandIt last,Compare cmp) 
    {
        
        using std::swap;
        swap(*first,*std::prev(last));
        Heap::Heapify(first,std::prev(last),first,cmp);
    
    }

template <typename RandIt,typename Compare>
void Heap::pushHeap(RandIt first, RandIt last,Compare cmp) 
{
        
    auto size = std::distance(first,last)-1;
    auto child = std::prev(last);
    auto parent = std::next(first, size / 2 );

    while (child != first && !cmp(*child, *parent)) 
    { 
        using std::swap;
        swap(*parent, *child);
        child = parent;
        parent = std::next(first, (std::distance(first, child)) / 2);
    }
}
#endif //ALGORITHM__IMPL_HPP


