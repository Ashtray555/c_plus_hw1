#pragma once
#include <cstdio>
#include <memory>
#include <string>

class FileWrapper {
public:
    FileWrapper(const std::string& filename);
    void write(const std::string& data);
    explicit operator bool() const noexcept;
    ~FileWrapper();

private:
    std::unique_ptr<FILE, int(*)(FILE*)> file_{nullptr, &std::fclose};
};
