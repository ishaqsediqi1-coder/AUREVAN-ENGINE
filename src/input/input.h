#pragma once

#include <string>
#include <unordered_map>

namespace AUREVAN {

class Input {
private:
    static inline std::unordered_map<std::string, bool> keys;

public:
    static void setKey(const std::string& name, bool pressed) {
        keys[name] = pressed;
    }

    static bool isPressed(const std::string& name) {
        auto it = keys.find(name);

        if (it == keys.end())
            return false;

        return it->second;
    }

    static void reset() {
        keys.clear();
    }
};

}
