#include "LibraryLoader.hpp"
#include <dlfcn.h>

namespace core {

    LibraryLoader::LibraryLoader() {
        handle = nullptr;
    }

    LibraryLoader::LibraryLoaderException::LibraryLoaderException(const char *message) : message(message) {}

    const char *LibraryLoader::LibraryLoaderException::what() const noexcept {
        return message;
    }

    LibraryLoader &LibraryLoader::getInstance() {
        static LibraryLoader instance;
        return instance;
    }

    std::shared_ptr<void> LibraryLoader::loadLibrary(const std::string &path) {
        handle = dlopen(path.c_str(), RTLD_LAZY);
        if (!handle) {
            throw LibraryLoaderException(dlerror());
        }
        return {handle, closeLibrary};
    }

    std::shared_ptr<void> LibraryLoader::loadSymbol(void *pHandle, const std::string &symbol) {
        handle = dlsym(pHandle, symbol.c_str());
        if (!handle) {
            throw LibraryLoaderException(dlerror());
        }
        return {handle, closeLibrary};
    }

    void LibraryLoader::closeLibrary(void *pHandle) {
        dlclose(pHandle);
    }

} // core