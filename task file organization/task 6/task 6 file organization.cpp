#include <iostream>
#include <fstream>
#include <cstdio> // مكتبة دوال remove و rename
using namespace std;

int main() {
    ofstream outFile("grades.txt");
    if (!outFile) {
        cout << "Error creating grades.txt!" << endl;
        return 1;
    }
    outFile << 85 << endl;
    outFile << 90 << endl;
    outFile << 70 << endl;
    outFile << 95 << endl;
    outFile << 60 << endl;
    outFile.close();

    
    ifstream inFile("grades.txt");
    if (!inFile) {
        cout << "Error opening grades.txt for reading!" << endl;
        return 1;
    }

    int grade;
    cout << "Grades in file before deletion:" << endl;
    while (inFile >> grade) {
        cout << grade << endl;
    }
    inFile.close();

  
    int target;
    cout << "\nEnter the grade you want to delete: ";
    cin >> target;

    inFile.open("grades.txt");
    ofstream tempFile("temp.txt");

    if (!inFile || !tempFile) {
        cout << "Error opening files for update!" << endl;
        return 1;
    }

    bool found = false;
    while (inFile >> grade) {
        if (grade != target) {
            tempFile << grade << endl;
        }
        else {
            found = true;
        }
    }

   
    inFile.close();
    tempFile.close();

    
    if (remove("grades.txt") != 0) {
        cout << "Error deleting original file!" << endl;
        return 1;
    }
    if (rename("temp.txt", "grades.txt") != 0) {
        cout << "Error renaming temporary file!" << endl;
        return 1;
    }

    if (found) {
        cout << "\nGrade " << target << " deleted successfully!" << endl;
    }
    else {
        cout << "\nGrade " << target << " was not found, file unchanged." << endl;
    }
    inFile.open("grades.txt");
    cout << "\nGrades in file after deletion:" << endl;
    while (inFile >> grade) {
        cout << grade << endl;
    }
    inFile.close();

    return 0;
}