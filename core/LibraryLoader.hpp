#ifndef ARCADE_LIBRARYLOADER_HPP
#define ARCADE_LIBRARYLOADER_HPP

#include <exception>
#include <string>
#include <memory>

namespace core {

    class LibraryLoader {
    public:

        class LibraryLoaderException : public std::exception {
        public:
            explicit LibraryLoaderException(const char *message);
            [[nodiscard]] const char *what() const noexcept override;
        private:
            const char *message;
        };
        static LibraryLoader &getInstance();
        LibraryLoader(const LibraryLoader &) = delete;
        LibraryLoader &operator=(const LibraryLoader &) = delete;
        ~LibraryLoader() = default;
        std::shared_ptr<void> loadLibrary(const std::string &path);
        std::shared_ptr<void> loadSymbol(void *pHandle, const std::string &symbol);
    private:
        LibraryLoader();
        static void closeLibrary(void *pHandle);
        void *handle;
    };

} // core

#endif //ARCADE_LIBRARYLOADER_HPP