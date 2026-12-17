#include <iostream>
#include <string>
#include <set>
#include <sstream>
#include <cctype>
#include <windows.h>
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    std::string text;
    std::cout << "Введите текст: ";
    std::getline(std::cin, text);
    // Убираем знаки препинания и приводим к нижнему регистру
    for (char& ch : text) {
        unsigned char uch = static_cast<unsigned char>(ch);
        if (std::isalpha(uch) || std::isspace(uch)) {
            ch = static_cast<char>(std::tolower(uch));
        }
        else {
            ch = ' ';
        }
    }
    // Разбиваем на слова и кладём в множество (дубликаты удаляются сами)
    std::istringstream iss(text);
    std::string word;
    std::set<std::string> uniqueWords;
    while (iss >> word) {
        uniqueWords.insert(word);
    }
    std::cout << "Количество уникальных слов: " << uniqueWords.size() << "\n";
    std::cout << "Уникальные слова: ";
    for (const auto& w : uniqueWords) {
        std::cout << w << " ";
    }
    std::cout << "\n";
    return 0;
}