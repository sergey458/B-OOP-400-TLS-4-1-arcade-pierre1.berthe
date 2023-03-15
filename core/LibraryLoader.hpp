#ifndef ARCADE_LIBRARYLOADER_HPP
#define ARCADE_LIBRARYLOADER_HPP

#include <exception>
#include <string>
#include <memory>

namespace core {

    class LibraryLoader {
    public:

        using DlHandle = std::shared_ptr<void>;

        class LibraryLoaderException : public std::exception {
        public:
            explicit LibraryLoaderException(const char *message);
            [[nodiscard]] const char *what() const noexcept override;
        private:
            const char *message;
        };

        LibraryLoader(const LibraryLoader &) = delete;
        LibraryLoader &operator=(const LibraryLoader &) = delete;
        static DlHandle loadLibrary(const std::string &path);
        static DlHandle loadSymbol(void *pHandle, const std::string &symbol);
    private:
        static void closeLibrary(void *pHandle);
    };

} // core

#endif //ARCADE_LIBRARYLOADER_HPP