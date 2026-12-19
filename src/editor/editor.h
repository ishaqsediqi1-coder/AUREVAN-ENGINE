#pragma once

#include <string>
#include <vector>

namespace AUREVAN {

class Editor {
private:
    std::string projectName = "AUREVAN PROJECT";
    std::vector<std::string> objects;

public:
    void initialize() {
        objects.clear();
    }

    void addObject(const std::string& name) {
        objects.push_back(name);
    }

    const std::vector<std::string>& getObjects() const {
        return objects;
    }

    const std::string& getProjectName() const {
        return projectName;
    }
};

}
