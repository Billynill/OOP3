#include <gtest/gtest.h>
#include "pentagon.h"
#include "romb.h"
#include "trapezoid.h"
#include "array.h"

// Pentagon — оставляем как есть
TEST(PentagonTest, AreaCalculation) {
    std::vector<Point> points = {{0,0}, {1,0}, {1.5,0.8}, {0.5,1.3}, {-0.5,0.8}};
    Pentagon pentagon(points);
    EXPECT_NEAR(pentagon.area(), 1.7, 0.01);
}

TEST(PentagonTest, CenterCalculation) {
    std::vector<Point> points = {{0,0}, {2,0}, {2,2}, {1,3}, {0,2}};
    Pentagon pentagon(points);
    EXPECT_NEAR(pentagon.center().x, 1.0, 1e-9);
    EXPECT_NEAR(pentagon.center().y, 1.4, 1e-9);
}

// Trapezoid
TEST(TrapezoidTest, AreaCalculation) {
    // Прямоугольная трапеция: (0,0), (2,0), (1.5,1), (0,1)
    Trapezoid t({{0,0}, {2,0}, {1.5,1}, {0,1}});
    EXPECT_NEAR(t.area(), 1.75, 0.01);
}

// Romb
TEST(RombTest, AreaCalculation) {
    Romb r({{0,1}, {1,0}, {0,-1}, {-1,0}});
    EXPECT_NEAR(r.area(), 2.0, 0.01);
}

// FigureArray — исправлено
TEST(FigureArrayTest, AddAndRemove) {
    FigureArray array;
    array.add(new Pentagon({{0,0}, {1,0}, {1,1}, {0,1}, {0.5,1.5}}));
    array.add(new Romb({{0,1}, {1,0}, {0,-1}, {-1,0}}));

    EXPECT_EQ(array.size(), 2);

    array.remove(0);
    EXPECT_EQ(array.size(), 1);

    array.remove(0);
    EXPECT_EQ(array.size(), 0);
}

TEST(FigureArrayTest, TotalArea) {
    FigureArray array;
    array.add(new Trapezoid({{0,0}, {2,0}, {1.5,1}, {0,1}})); // площадь ~1.75
    array.add(new Pentagon({{0,0}, {1,0}, {1,1}, {0,1}, {0.5,1.5}})); // площадь ~1.5

    double total = array.totalArea();
    EXPECT_NEAR(total, 2.5, 0.1);
}