#include <gtest/gtest.h>
#include <memory>
#include <vector>

#ifdef USE_SOLUTION
#include "task_01_solution.hpp"
using namespace Solution;
#else
#include "task_01.hpp"
#endif

TEST(PolymorphismTest, CalculatesTotalAreaCorrectly)
{
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Rectangle>(4.0, 5.0));
    shapes.push_back(std::make_unique<Circle>(1.0));

    EXPECT_NEAR(total_area(shapes), 23.14159265, 1e-5);
}

TEST(PolymorphismTest, EmptyVectorReturnsZero)
{
    std::vector<std::unique_ptr<Shape>> shapes;
    
    EXPECT_DOUBLE_EQ(total_area(shapes), 0.0);
}

