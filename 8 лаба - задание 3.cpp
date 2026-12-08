#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> batch(vector<int>& arr, int size) {
    vector<vector<int>> res;
    vector<int> cur;
    for (int i = 0; i < arr.size(); i++) {
        cur.push_back(arr[i]);
        if (cur.size() == size) {
            res.push_back(cur);
            cur.clear();
        }
    }
    if (!cur.empty()) res.push_back(cur);
    return res;
}

int main() {
    vector<int> a = {1, 2, 3, 4, 5, 6, 7};
    vector<vector<int>> b = batch(a, 3);
    
    for (int i = 0; i < b.size(); i++) {
        for (int j = 0; j < b[i].size(); j++) {
            cout << b[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}