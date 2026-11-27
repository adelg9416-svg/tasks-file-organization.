#include <iostream>
#include <fstream>
using namespace std;

struct Student {
    char name[20];
    int id;
    float grade;
};
int main() 
{
    ofstream outFile("students.txt", ios::app);
    if (!outFile.is_open()) {
        cout << "Error opening the file!" << endl;
        return 1;
    }
    Student s;
    char choice;
    char delim = '$';
    do {
        cout << "Enter student name: ";
        cin.getline(s.name, 20);

        cout << "Enter student ID: ";
        cin >> s.id;

        cout << "Enter student grade: ";
        cin >> s.grade;

       
        outFile << s.name << ", " << s.id << ", " << s.grade << " " << delim << endl;

        cout << "Do you want to add another record? (y/n): ";
        cin >> choice;
        cin.ignore(); 

    } while (choice == 'y' || choice == 'Y');

    outFile.close();
    cout << "All records have been saved to students.txt successfully." << endl;

    return 0;
}