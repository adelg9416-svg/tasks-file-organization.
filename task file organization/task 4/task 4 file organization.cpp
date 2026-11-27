#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;
struct Person {
    string name;
    int age;
};
int main() {
    int n;
    cout << "Enter number of persons: ";
    cin >> n;
    // --- الخطوة 1: إدخال البيانات وحفظها في ملف ---
    ofstream outFile("persons.txt");
    Person temp;

    for (int i = 0; i < n; i++) {
        cout << "Enter name and age for person " << i + 1 << ": ";
        cin >> temp.name >> temp.age;
        outFile << temp.name << " " << temp.age << endl;
    }
    outFile.close();
    ifstream inFile("persons.txt");
    vector<Person> people;

    while (inFile >> temp.name >> temp.age) {
        people.push_back(temp);
    }
    inFile.close();


    if (people.empty()) return 0;


    Person younger = people[0];
    Person older = people[0];

    for (int i = 1; i < people.size(); i++) {
        if (people[i].age < younger.age) {
            younger = people[i];
        }
        if (people[i].age > older.age) {
            older = people[i];
        }
    }
    ofstream resFile("results.txt");
    resFile << "Younger person: " << younger.name << " (" << younger.age << ")" << endl;
    resFile << "Older person: " << older.name << " (" << older.age << ")" << endl;
    resFile.close();
    cout << "Data saved and results written to results.txt successfully!" << endl;
    return 0;
}