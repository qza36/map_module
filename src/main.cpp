#include <memory>
#include <string>

#include "map_io.hpp"

int main()
{
    const std::string yaml_file = "../maps/test.yaml";
    std::make_shared<map_module::map_io>(yaml_file);
    return 0;
}
