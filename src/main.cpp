#include <memory>
#include <string>
#include <iostream>

#include "map_io.hpp"

int main()
{
    const std::string yaml_file = "../maps/test.yaml";
    auto map_loader = std::make_shared<map_module::map_io>(yaml_file);
    const auto status = map_loader->loadMap();
    if (status != map_module::map_io::LOAD_MAP_SUCCESS) {
        std::cerr << "failed to load map, status: " << status << std::endl;
        return 1;
    }

    map_loader->showDebugImage("test.pgm");
    return 0;
}
