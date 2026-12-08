#include <iostream>
#include <sstream>
#include <string>

using namespace std;

bool isPunctuation(char c) {
    string marks = ".,!?;:\"()";
    return marks.find(c) != string::npos;
}

string cleanWord(const string& word) {
    string result;
    for (size_t i = 0; i < word.size(); i++) {
        char c = word[i];
        if (isPunctuation(c)) {
            continue;
        }
        if (c >= 'A' && c <= 'Z') {
            c = c - 'A' + 'a';
        }
        result += c;
    }
    return result;
}

int main() {
    string text = "кот и пёс. кот спит, а пёс играет. кот и пёс друзья!";
    cout << "Текст: " << text << endl;
    cout << "Слова в тексте:" << endl;

    istringstream stream(text);
    string word;
    while (stream >> word) {
        string cleaned = cleanWord(word);
        if (!cleaned.empty()) {
            cout << cleaned << endl;
        }
    }
    return 0;
}
