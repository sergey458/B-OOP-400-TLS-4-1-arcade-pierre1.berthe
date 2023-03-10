#ifndef ARCADE_LIBRARYLOADER_HPP
#define ARCADE_LIBRARYLOADER_HPP


#include <exception>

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
        ~LibraryLoader();
        void *loadLibrary(const char *path);
        void *loadSymbol(void *pHandle, const char *symbol);
        static void closeLibrary(void *pHandle);


    private:
        LibraryLoader();
        void *handle;
    };

} // core

#endif //ARCADE_LIBRARYLOADER_HPP