#ifndef MAP_IO_HPP
#define MAP_IO_HPP
#include "yaml-cpp/yaml.h"

namespace map_io {
    struct LoadParameters {
        std::string image_file_name;
        double resolution{0};
        std::vector<double> origin{0, 0, 0};
        double free_thresh;
        double occupied_thresh;
        bool negate;
    };

    /**
     * @brief Load and parse the given YAML file
     * @param yaml_filename Name of the map file passed though parameter
     * @return Map loading parameters obtained from YAML file
     * @throw YAML::Exception
     */
    LoadParameters loadMapYaml(const std::string & yaml_filename);
}

#endif
