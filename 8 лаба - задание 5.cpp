#include <iostream>
#include <map>
#include <set>
#include <string>
#include <sstream>
#include <vector>
using namespace std;

int main() {
    vector<string> logs = {"192.168.1.1 [200] OK", "10.0.0.1 [404] Not Found", "192.168.1.1 [200] OK"};
    set<string> unique_ips;
    map<string, int> count_200;
    
    for (int i = 0; i < logs.size(); i++) {
        stringstream ss(logs[i]);
        string ip, status;
        ss >> ip >> status;
        
        unique_ips.insert(ip);
        if (status == "[200]") {
            count_200[ip]++;
        }
    }
    
    cout << "Unique IPs: " << unique_ips.size() << endl;
    for (auto const& p : count_200) {
        cout << p.first << " 200s: " << p.second << endl;
    }
    return 0;
}