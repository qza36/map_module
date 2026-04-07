#include <iostream>
#include <string>
#include "map_io.hpp"
map_io::LoadParameters map_io::loadMapYaml(const std::string & yaml_filename){
    YAML::Node doc = YAML::LoadFile(yaml_filename);
    LoadParameters load_parameters;
    auto image_file_name = doc["image"].as<std::string>();
    if (image_file_name.empty()) {
        throw YAML::Exception(doc["image"].Mark(), "The image tag was empty.");
    }else {
        std::cout << "map name:" <<image_file_name ;
    }
    return load_parameters;
}
int main() {
    std::string yaml_file = "../maps/test.yaml";
    map_io::loadMapYaml(yaml_file);
    return 0;
}
