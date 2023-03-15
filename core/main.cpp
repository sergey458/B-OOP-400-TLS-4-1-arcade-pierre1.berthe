#include <iostream>
#include "LibraryLoader.hpp"

int main(int ac, char **av) {
    if (ac != 2) {
        std::cerr << "Usage: " << av[0] << " <path>" << std::endl;
        return 84;
    }
    try {
        auto handle = core::LibraryLoader::loadLibrary(av[1]);
        auto symbol = core::LibraryLoader::loadSymbol(handle.get(), "create");
        std::cout << "Library loaded successfully" << std::endl;
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        return 84;
    }
    return 0;
}
