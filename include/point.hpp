#ifndef POINT_HPP
#define POINT_HPP

#include <cstddef>
#include <array>
#include <type_traits>

template <typename T, size_t K>
struct Point
{
    static_assert(std::is_arithmetic_v<T>, "T must be arithmetic type");

public:
    Point(const std::array<T, K>& points) : points(points) { }

    std::array<T, K> points;
};

template<typename T>
using Point2D = Point<T, 2>;

// specialization for two-dimensional tree (in plane)
template<typename T>
struct Point<T, 2>
{
    static_assert(std::is_arithmetic_v<T>, "T must be arithmetic type");

public:
    Point(T x = T(), T y = T()) : x(x), y(y) { }

    T x, y;
};

#endif // POINT_HPP
