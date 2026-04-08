#ifndef MAP_NODE_HPP
#define MAP_NODE_HPP

#include <cstdint>
#include <vector>

struct Pose2D {
    double x{0.0};
    double y{0.0};
    double yaw{0.0};   // radians
};

struct GridMap {
    uint32_t width{0};
    uint32_t height{0};
    float resolution{0.0f};   // meters per cell
    Pose2D origin;            // world pose of cell (0,0)
    std::vector<int8_t> data; // row-major, size = width * height
};
#endif
