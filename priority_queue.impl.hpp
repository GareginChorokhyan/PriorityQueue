#ifndef PRIORITY_QUEUE_IMPL_HPP
#define PRIORITY_QUEUE_IMPL_HPP


    /* ----------------- Constructors -----------------*/
    template <typename T, typename Container, typename Compare>
    priorityQueue<T, Container, Compare>::priorityQueue(const Compare &compare, const Container &cont)
        : c(cont), cmp(compare)
    {
        Heap::makeHeap(c.begin(), c.end(), cmp);
    }

    template <typename T, typename Container, typename Compare>
    priorityQueue<T, Container, Compare>::priorityQueue(const Compare &compare, Container &&cont)
        : c(std::move(cont)), cmp(compare)
    {
        Heap::makeHeap(c.begin(), c.end(), cmp);
    }

    template <typename T, typename Container, typename Compare>
    template <typename InputIt>
    priorityQueue<T, Container, Compare>::priorityQueue(InputIt first, InputIt last, const Compare &compare, const Container &cont)
        : c(cont), cmp(compare)
    {
        c.insert(c.end(), first, last);
        Heap::makeHeap(c.begin(), c.end(), cmp);
    }

    template <typename T, typename Container, typename Compare>
    template <typename InputIt>
    priorityQueue<T, Container, Compare>::priorityQueue(InputIt first, InputIt last, const Compare &compare, Container &&cont)
        : c(std::move(cont)), cmp(compare)
    {
        c.insert(c.end(), first, last);
        Heap::makeHeap(c.begin(), c.end(), cmp);
    }

    /* ----------------- Copy Constructors -----------------*/
    template <typename T, typename Container, typename Compare>
    priorityQueue<T, Container, Compare>::priorityQueue(const priorityQueue &other)
        : c(other.c), cmp(other.cmp) {}

    template <typename T, typename Container, typename Compare>
    priorityQueue<T, Container, Compare>::priorityQueue(priorityQueue &&other)
        : c(std::move(other.c)), cmp(std::move(other.cmp)) {}

    /* ----------------- Assignment operators ----------------- */
    template <typename T, typename Container, typename Compare>
    auto priorityQueue<T, Container, Compare>::operator=(const priorityQueue &other) -> priorityQueue &
    {
        if (this != &other)
        {
            c = other.c;
            cmp = other.cmp;
        }
        return *this;
    }

    template <typename T, typename Container, typename Compare>
    auto priorityQueue<T, Container, Compare>::operator=(priorityQueue &&other) -> priorityQueue &
    {
        if (this != &other)
        {
            c = std::move(other.c);
            cmp = std::move(other.cmp);
        }
        return *this;
    }

    template <typename T,typename Container,typename Compare>
    [[nodiscard]] bool priorityQueue<T,Container,Compare>::empty() const 
    {
        return c.empty();
    } 
    
    template <typename T,typename Container,typename Compare>
    typename Container::const_reference priorityQueue<T,Container,Compare>::top() const
    {
        return c.front();
    }
    
    template <typename T,typename Container,typename Compare>
    typename Container::size_type priorityQueue<T,Container,Compare>::size() const
    {
        return c.size();
    }

    template <typename T,typename Container,typename Compare>
    void priorityQueue<T,Container,Compare>::pop()
    {
        Heap::popHeap(c.begin(),c.end(),cmp);
        c.pop_back();
    }
    
   template <typename T, typename Container, typename Compare>
    void priorityQueue<T, Container, Compare>::push(const T &value)
    {
        c.push_back(value);
        Heap::pushHeap(c.begin(), c.end(), cmp);
    }

    template <typename T, typename Container, typename Compare>
    void priorityQueue<T, Container, Compare>::push(value_type &&value)
    {
        c.push_back(std::move(value));
        Heap::pushHeap(c.begin(), c.end(), cmp);
    }
    
    template <typename T,typename Container,typename Compare>
    template <typename... Args>
    void priorityQueue<T,Container,Compare>::emplace(Args&&... args) {
        c.emplace_back(std::forward<Args>(args)...);
        Heap::pushHeap(c.begin(), c.end(), cmp);
    }

    
    template <typename T,typename Container,typename Compare>
    void priorityQueue<T,Container,Compare>::swap( priorityQueue& other )
    {
        using std::swap;
        swap(c, other.c); 
        swap(cmp, other.cmp);
    } 

#endif // PRIORITY_QUEUE_IMPL_HPP