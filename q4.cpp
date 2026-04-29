#include<iostream>
#include<fstream>
#include<string>
using namespace std;
class Student {
private:
    string name;
    int age;
    float cgpa;
    string dob;
    string pob;
public:
    Student() {
        name = " ";
        age = 0;
        cgpa = 0.0;
        dob = "01/01/2000";
        pob = "Unknown";
	}

    void setData() {
        cout << "enter name:";
        getline(cin, name);
        cout << "enter age:";
        cin >> age;
        cout << "enter cgpa:";
        cin >> cgpa;

    }
    // write data to file
    void writeToFile(ofstream& out)
    {
        out << "Name: " << name << endl;
        out << "Age: " << age << endl;
        out << "CGPA: " << cgpa << endl;
        out << "DOB: " << dob << endl;
        out << "POB: " << pob << endl;
    }
};
int main(){
Student s[5];   

// Input 
for (int i = 0; i < 5; i++)
{
    cout << "\nEnter data for Student " << i + 1 << endl;
    cin.ignore();      // clear 
    s[i].setData();
}

ofstream file;
file.open("Bazaid.txt");   

// all student data to file
for (int i = 0; i < 5; i++)
{
    s[i].writeToFile(file);
}

file.close();   // close file

cout << "\nData has been stored  in Bazaid.txt!" << endl;

return 0;
}