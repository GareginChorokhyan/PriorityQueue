#ifndef PRIORITY_QUEUE_HPP
#define PRIORITY_QUEUE_HPP

#include <vector>
#include "Algorithm.hpp"

template<typename T, typename Container = std::vector<T>, typename Compare = std::greater<typename Container::value_type>>
class priorityQueue
{
     public:
        using container_type = Container;
        using value_compare = Compare;
        using value_type = typename Container::value_type;
        using size_type = typename Container::size_type;
        using referance = typename Container::reference;
        using const_reference = typename Container::const_reference;

    protected:
        Container c;
        Compare cmp;

    public:
        explicit priorityQueue(const Compare &compare = Compare(), const Container &cont = Container());
        priorityQueue(const Compare &compare, Container &&cont);

        template <typename InputIt>
        priorityQueue(InputIt first, InputIt last, const Compare &compare = Compare(), const Container &cont = Container());

        template <typename InputIt>
        priorityQueue(InputIt first, InputIt last, const Compare &compare, Container &&cont);

        ~priorityQueue() = default;

        priorityQueue(const priorityQueue &other);
        priorityQueue(priorityQueue &&other);

        priorityQueue &operator=(const priorityQueue &other);
        priorityQueue &operator=(priorityQueue &&other);

    public:
        const_reference top() const;
        [[nodiscard]] bool empty() const;
        size_type size() const;

    public:
        void push(const T &);
        void push(value_type &&value);

        void pop();
        void swap(priorityQueue &);

        template <typename... Args>
        void emplace(Args &&...);

    };

    template <class Comp, class Container>
    priorityQueue(Comp, Container)
        -> priorityQueue<typename Container::value_type, Container, Comp>;

    template <class InputIt,
              class Comp = std::less<typename std::iterator_traits<InputIt>::value_type>,
              class Container = std::vector<typename std::iterator_traits<InputIt>::value_type>>
    priorityQueue(InputIt, InputIt, Comp = Comp(), Container = Container())
        -> priorityQueue<typename std::iterator_traits<InputIt>::value_type, Container, Comp>;



#include "priority_queue.impl.hpp"

#endif // PRIORITY_QUEUE_HPP