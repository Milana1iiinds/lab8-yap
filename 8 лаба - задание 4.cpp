#include <iostream>
#include <map>
#include <vector>
#include <string>
using namespace std;

int main() {
    map<string, int> orig;
    orig["a"] = 1;
    orig["b"] = 2;
    orig["c"] = 1;
    
    map<int, vector<string>> inv;
    
    for (auto const& p : orig) {
        inv[p.second].push_back(p.first);
    }
    
    for (auto const& p : inv) {
        cout << p.first << ": ";
        for (string s : p.second) cout << s << " ";
        cout << endl;
    }
    return 0;
}