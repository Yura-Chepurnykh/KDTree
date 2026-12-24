#include <gtest/gtest.h>
#include "node.hpp"
#include "include/point.hpp"

TEST(Node, EvenDepth)
{
    Node2D<double> node1(Point2D<double>(10, 20), 0);
    Node2D<double> node2(Point2D<double>(20, 10), 0);

    // because depth of nodes are even, than we need compare nodes
    // by x coordinate, so in our case node1's x = 10 is less than node2'x which is 20
    ASSERT_TRUE(node1 < node2);
    ASSERT_TRUE(node2 > node1);
}

TEST(Node, OddDepth)
{
    Node2D<double> node1(Point2D<double>(10, 20), 1);
    Node2D<double> node2(Point2D<double>(20, 10), 1);

    ASSERT_TRUE(node1 > node2);
    ASSERT_TRUE(node2 < node1);
}

int main(int argc, char* argv[])
{
    ::testing::InitGoogleTest(&argc, argv);

    return RUN_ALL_TESTS();
}
