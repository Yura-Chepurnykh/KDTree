#ifndef NODE_HPP
#define NODE_HPP

#include <cstddef>
#include <type_traits>
#include <array>
#include "point.hpp"

template<typename T, size_t K>
class Node
{
    static_assert(std::is_arithmetic_v<T>, "T must be arithmetic type");

public:
    Node(const std::array<T, K>& nodes) : nodes(nodes) { }

    std::array<Node*, K> nodes;
};

template<typename T>
using Node2D = Node<T, 2>;

template<typename T>
class Node<T, 2>
{
    static_assert(std::is_arithmetic_v<T>, "T must be arithmetic type");

public:
    Node(
        Point<T, 2> point = Point<T, 2>(),
        int h = 0,
        Node* l = nullptr,
        Node* r = nullptr
    )
    : point(point), left(l), right(r), height(h) { }

    bool operator>(const Node& other) const
    {
        if (height % 2 == 0)
        {
            return this->point.x > other.point.x;
        }
        return this->point.y > other.point.y;
    }

    bool operator<(const Node& other) const
    {
        if (height % 2 == 0)
        {
            return this->point.x < other.point.x;
        }
        return this->point.y < other.point.y;
    }

    bool operator==(const Node& other) const
    {
        return this->point.x == other.point.x &&
               this->point.y == other.point.y;
    }

    int height;
    Point<T, 2> point;
    Node* left;
    Node* right;
};

#endif // NODE_HPP
