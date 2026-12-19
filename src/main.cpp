#include <iostream>
#include <string>

int main() {
    const std::string engineName = "AUREVAN ENGINE";
    const std::string version = "0.1.0";

    std::cout << "============================\n";
    std::cout << "      " << engineName << "\n";
    std::cout << "      Version " << version << "\n";
    std::cout << "============================\n";

    std::cout << "2D System: Preparing...\n";
    std::cout << "3D System: Preparing...\n";
    std::cout << "Engine Core: Started!\n";

    return 0;
}
