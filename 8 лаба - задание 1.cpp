#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<string, int> inv;
    
    inv["apple"] = 10;
    inv["banana"] = 5;
    
    inv["orange"] += 20;
    inv.erase("banana");
    inv["apple"] = 15;
    
    for (auto const& p : inv) {
        cout << p.first << ": " << p.second << endl;
    }
    return 0;
}