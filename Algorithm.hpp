#ifndef ALGORITHM_HPP
#define ALGORITHM_HPP

#include <iterator>
#include <iostream>

namespace Heap
{
    template <typename RandIt, typename Compare>
    void makeHeap(RandIt first, RandIt last, Compare cmp);

    template <typename RandIt, typename Compare>
    void popHeap(RandIt first, RandIt last, Compare cmp);

    template <typename RandIt, typename Compare>
    void pushHeap(RandIt first, RandIt last, Compare cmp);

    template <typename RandIt>
    RandIt getChild(RandIt first, RandIt last, RandIt it, typename std::iterator_traits<RandIt>::difference_type childId);

    template <typename RandIt>
    RandIt getLeft(RandIt first, RandIt last, RandIt i);

    template <typename RandIt>
    RandIt getRight(RandIt first, RandIt last, RandIt i);

    template <typename RandIt, typename Compare>
    void Heapify(RandIt first, RandIt last, RandIt i, Compare cmp);

}

#include "Algorithm.impl.hpp"

#endif // ALGORITHM_HPP