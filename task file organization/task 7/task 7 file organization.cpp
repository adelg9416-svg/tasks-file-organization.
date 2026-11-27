#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ifstream input("names.txt");
    if (!input) {
        cout << "Error opening names.txt!" << endl;
        return 1;
    }

    vector<string> names;
    string name;
    while (input >> name) {
        names.push_back(name);
    }
    input.close();
    sort(names.begin(), names.end());

    cout << "Students names sorted in ascending order:" << endl;
    for (int i = 0; i < names.size(); i++) {
        cout << names[i] << endl;
    }
    return 0;
}