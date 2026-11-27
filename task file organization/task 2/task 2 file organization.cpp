#include<iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
	string item;
	fstream infile("fruit.txt");
	if (!infile.is_open())
	{
		cout << "the file don,t open" << endl;
		return 1;
	}
	while (getline(infile, item))
	{
		cout << item << endl;
	}
	infile.close();
	fstream outfile("ftuit.txt", ios::app);
	if (outfile.is_open())
	{
		outfile << "fresh fruit" << endl;
		outfile.close();

	}

}