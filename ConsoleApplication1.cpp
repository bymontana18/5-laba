#include <iostream>
#include <fstream>
#include <vector>
#include <string>

// Функция №1 — чтение данных из файла
std::vector<std::string> readFile(const std::string& inputPath);

void printData(const std::vector<std::string>& data) {
    for (const auto& line : data) {
        std::cout << line << std::endl;
    }
}

void writeFile(const std::string& outputPath, const std::vector<std::string>& data) {
    std::ofstream out(outputPath);
    for (const auto& line : data) {
        out << line << '\n';
    }
}

int main() {
    std::string inputPath = "input.txt";
    std::string outputPath = "output.txt";

    auto data = readFile(inputPath);
    printData(data);
    writeFile(outputPath, data);

    return 0;
}

// ====== Заглушки (реализацию делают в ветках) ======

std::vector<std::string> readFile(const std::string& inputPath) {
    // TODO: реализовать чтение файла
    return {};
}

void printData(const std::vector<std::string>& data) {
    // TODO: реализовать вывод на экран
}

void writeFile(const std::string& outputPath, const std::vector<std::string>& data) {
    // TODO: реализовать запись в файл
}
// привет меня зовут Руслан
