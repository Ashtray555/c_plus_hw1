#include "../include/FileWrapper.h"

FileWrapper::FileWrapper(const std::string& filename)
    : file_(std::fopen(filename.c_str(), "w"), &std::fclose) {}

void FileWrapper::write(const std::string& data) {
    if (file_) {
        std::fwrite(data.c_str(), 1, data.size(), file_.get());
    }
}

FileWrapper::operator bool() const noexcept {
    return static_cast<bool>(file_);
}

FileWrapper::~FileWrapper() = default;
