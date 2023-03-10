//
// Created by pierre on 10/03/23.
//

#include "LibraryLoader.hpp"
#include <dlfcn.h>

namespace core {

    LibraryLoader::LibraryLoader() {
        handle = nullptr;
    }

    LibraryLoader::~LibraryLoader() {
        if (handle)
            closeLibrary(handle);
    }

    LibraryLoader::LibraryLoaderException::LibraryLoaderException(const char *message) : message(message) {}

    const char *LibraryLoader::LibraryLoaderException::what() const noexcept {
        return message;
    }

    LibraryLoader &LibraryLoader::getInstance() {
        static LibraryLoader instance;
        return instance;
    }

    void *LibraryLoader::loadLibrary(const char *path) {
        if (handle)
            closeLibrary(handle);
        void *pHandle = dlopen(path, RTLD_LAZY);
        if (!pHandle)
            throw LibraryLoaderException(dlerror());
        return pHandle;
    }

    void *LibraryLoader::loadSymbol(void *pHandle, const char *symbol) {
        void *pSymbol = dlsym(pHandle, symbol);
        if (!pSymbol)
            throw LibraryLoaderException(dlerror());
        return pSymbol;
    }

    void LibraryLoader::closeLibrary(void *pHandle) {
        int ret = dlclose(pHandle);
        if (ret)
            throw LibraryLoaderException(dlerror());
    }

} // core