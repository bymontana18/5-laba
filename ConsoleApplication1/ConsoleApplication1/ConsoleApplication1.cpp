#include <fstream>
#include <vector>
#include <string>
#include <iostream>

std::vector<std::string> readFile(const std::string& inputPath) {
    std::ifstream in(inputPath);
    std::vector<std::string> data;

    if (!in.is_open()) {
        std::cerr << "Ошибка: не удалось открыть файл " << inputPath << std::endl;
        return data;
    }

    std::string line;
    while (std::getline(in, line)) {
        data.push_back(line);
    }

    in.close();
    return data;
}


// Функция №2 — вывод данных на экран
void printData(const std::vector<std::string>& data);

// Функция №3 — запись данных в файл
void writeFile(const std::string& outputPath, const std::vector<std::string>& data);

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
