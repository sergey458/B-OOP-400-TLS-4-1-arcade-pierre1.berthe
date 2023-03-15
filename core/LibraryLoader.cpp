#include "LibraryLoader.hpp"
#include <dlfcn.h>

namespace core {

    using DlHandle = std::shared_ptr<void>;

    LibraryLoader::LibraryLoaderException::LibraryLoaderException(const char *message) : message(message) {}

    const char *LibraryLoader::LibraryLoaderException::what() const noexcept {
        return message;
    }

    DlHandle LibraryLoader::loadLibrary(const std::string &path) {
        void *handle = dlopen(path.c_str(), RTLD_LAZY);
        if (!handle)
            throw LibraryLoaderException(dlerror());

        return {handle, closeLibrary};
    }

    DlHandle LibraryLoader::loadSymbol(void *pHandle, const std::string &symbol) {
        void *handle = dlsym(pHandle, symbol.c_str());
        if (!handle)
            throw LibraryLoaderException(dlerror());

        return {handle, closeLibrary};
    }

    void LibraryLoader::closeLibrary(void *pHandle) {
        if (!pHandle)
            return;
        if (dlclose(pHandle) != 0)
            throw LibraryLoaderException(dlerror());
    }

} // core