//
// Created by Рустам on 15.10.2025.
//

#include <gtest/gtest.h>
#include "pentagon.h"
#include "hexagon.h"
#include "octagon.h"
#include "array.h"

TEST(PentagonTest, AreaCalculation) {
    std::vector<Point> points = {{0,0}, {1,0}, {1.5,0.8}, {0.5,1.3}, {-0.5,0.8}};
    Pentagon pentagon(points);

    EXPECT_NEAR(pentagon.area(), 1.7, 0.1);
}

TEST(PentagonTest, CenterCalculation) {
    std::vector<Point> points = {{0,0}, {2,0}, {2,2}, {1,3}, {0,2}};
    Pentagon pentagon(points);

    Point center = pentagon.center();
    EXPECT_NEAR(center.x, 1.0, 1e-9);
    EXPECT_NEAR(center.y, 1.4, 1e-9);
}

TEST(HexagonTest, AreaCalculation) {
    std::vector<Point> points = {{0,0}, {1,0}, {1.5,0.87}, {1,1.73}, {0,1.73}, {-0.5,0.87}};
    Hexagon hexagon(points);

    EXPECT_NEAR(hexagon.area(), 2.598, 0.1);
}

TEST(OctagonTest, AreaCalculation) {
    std::vector<Point> points = {
        {1,0}, {0.71,0.71}, {0,1}, {-0.71,0.71},
        {-1,0}, {-0.71,-0.71}, {0,-1}, {0.71,-0.71}
    };
    Octagon octagon(points);

    EXPECT_NEAR(octagon.area(), 2.828, 0.1);
}

TEST(FigureArrayTest, AddAndRemove) {
    FigureArray array;

    std::vector<Point> pentPoints = {{0,0}, {1,0}, {1,1}, {0.5,1.5}, {0,1}};
    std::vector<Point> hexPoints = {{0,0}, {1,0}, {1.5,0.87}, {1,1.73}, {0,1.73}, {-0.5,0.87}};

    array.add(new Pentagon(pentPoints));
    array.add(new Hexagon(hexPoints));

    EXPECT_EQ(array.size(), 2);

    array.remove(0);
    EXPECT_EQ(array.size(), 1);

    array.remove(0);
    EXPECT_EQ(array.size(), 0);
}

TEST(FigureArrayTest, TotalArea) {
    FigureArray array;

    std::vector<Point> pentPoints = {{0,0}, {1,0}, {1,1}, {0.5,1.5}, {0,1}};
    std::vector<Point> hexPoints = {{0,0}, {1,0}, {1.5,0.87}, {1,1.73}, {0,1.73}, {-0.5,0.87}};

    array.add(new Pentagon(pentPoints));
    array.add(new Hexagon(hexPoints));

    double total = array.totalArea();
    EXPECT_GT(total, 0);
}