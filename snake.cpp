#include <iostream>
#include <vector>

const int WIDTH = 8;
const int HEIGHT = 8;

void createField(std::vector<std::vector<char>>& field) {
    field = std::vector<std::vector<char>>(HEIGHT, std::vector<char>(WIDTH, '*'));
}

void printField(const std::vector<std::vector<char>>& field) {
    for (const auto row : field)
    {
        for (const auto cell : row)
        {
            std::cout << cell << " ";
        }
        std::cout << std::endl;
    }
}
int main() {
    setlocale(LC_ALL, "RU");
    std::vector<std::vector<char>> field;
    createField(field);
    printField(field);
    return 0;
}
