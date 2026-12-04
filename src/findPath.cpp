#include <iostream>
#include <filesystem>

int findPath(bool shouldfind) {
    if (shouldfind == true) {
        std::cout << "not done yet\n";
    }
    #if defined(__APPLE__)
    std::cout << ".APPLE\n";
    std::string path = "/Applications/AssaultCube.app";
    if (std::filesystem::exists(path)) {
        std::cout << "AssaultCube.app found at: " << path << "\n";
    } else {
        std::cout << "IM DA RETTATARWTDED\n"; // retarded
        return 1;
    }
    #elif defined(_WIN32) || defined(_WIN64)
    std::cout << ".WINDOWS\n";
    #elif defined(__linux__)
    std::cout << ".LINUX\n";
    #endif
    
    return 0;
}