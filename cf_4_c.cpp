#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

int main() {
    int n;
    cin >> n;

    unordered_map<string, int> scores;
    while (n--) {
        string name;
        cin >> name;

        if (scores.find(name) == scores.end()) {
            scores[name] = 1;
            cout << "OK" << endl;
        } else {
            cout << name << scores[name] << endl;
            scores[name]++;
        }
    }

    return 0;
}