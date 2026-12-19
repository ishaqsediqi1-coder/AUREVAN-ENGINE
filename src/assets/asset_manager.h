#pragma once

#include <string>
#include <unordered_map>
#include <filesystem>

namespace AUREVAN {

class AssetManager {
private:
    std::unordered_map<std::string, std::string> assets;

public:
    bool registerAsset(
        const std::string& name,
        const std::string& path
    ) {
        if (!std::filesystem::exists(path))
            return false;

        assets[name] = path;
        return true;
    }

    std::string getAsset(
        const std::string& name
    ) const {
        auto it = assets.find(name);

        if (it == assets.end())
            return "";

        return it->second;
    }

    bool exists(const std::string& name) const {
        return assets.find(name) != assets.end();
    }

    void clear() {
        assets.clear();
    }
};

}
