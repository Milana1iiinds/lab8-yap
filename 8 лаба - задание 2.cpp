#include <iostream>
#include <set>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string t1 = "hello world apple";
    string t2 = "world orange apple";
    stringstream s1(t1), s2(t2);
    string w;
    set<string> set1, set2;
    
    while (s1 >> w) set1.insert(w);
    while (s2 >> w) set2.insert(w);
    
    for (string word : set1) {
        if (set2.count(word)) {
            cout << word << " ";
        }
    }
    return 0;
}