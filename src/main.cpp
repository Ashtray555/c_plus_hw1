#include "../include/FileWrapper.h"
#include <iostream>

int main() {
    FileWrapper fw("example.txt");
    if (!fw) {
        std::cerr << "Не вдалося відкрити файл!\n";
        return 1;
    }
    fw.write("Hello, RAII!\n");
    std::cout << "Дані записано у файл.\n";
    // Файл автоматично закриється при виході з області видимості
    return 0;
}
