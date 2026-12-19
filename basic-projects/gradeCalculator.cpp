#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
    // student details
    cout << "------Welcome to student grade calculator-----" << endl;
    cout << "This calculator is specially designed to make the student result preparation process easier, faster, and more efficient." << endl;
    string name;
    int cl, roll;
    cout << "Enter student details: " << endl;
    cout << "Name: ";
    getline(cin, name);
    cout << "class: ";
    cin >> cl;
    cout << "Roll-no: ";
    cin >> roll;

    // marks obtained by students
    int eng;
    cout << "Enter the marks obtained by english 1 to 100: ";
    cin >> eng;
    while(eng < 0 || eng > 100) {
        cout << "Invalid marks! Input again: ";
        cin >> eng;
    }
    int math;
    cout << "Enter the marks obtained by Math 1 to 100: ";
    cin >> math;
    while(math < 0 || math > 100) {
        cout << "Invalid marks! Input again: ";
        cin >> math;
    }
    int sst;
    cout << "Enter the marks obtained by SST 1 to 100: ";
    cin >> sst;
    while(sst < 0 || sst > 100) {
        cout << "Invalid marks! Input again: ";
        cin >> sst;
    }
    int sci;
    cout << "Enter the marks obtained by Science 1 to 100: ";
    cin >> sci;
    while(sci < 0 || sci > 100) {
        cout << "Invalid marks! Input again: ";
        cin >> sci;
    }
    int sanskrit;
    cout << "Enter the marks obtained by Sanskrit 1 to 100: ";
    cin >> sanskrit;
    while(sanskrit < 0 || sanskrit > 100) {
        cout << "Invalid marks! Input again: ";
        cin >> sanskrit;
    }
    cout << "Enter the marks obtained by Computer 1 to 100: ";
    int computer;
    cin >> computer;
    while(computer < 0 || computer > 100) {
        cout << "Invalid marks! Input again: ";
        cin >> computer;
    }
    int hindi;
    cout << "Enter the marks obtained by Hindi 1 to 100: ";
    cin >> hindi;
    while(hindi < 0 || hindi > 100) {
        cout << "Invalid marks! Input again: ";
        cin >> hindi;
    }
    // Failed subject
    int failcount = 0;
    string failedsub = "";
    if (eng < 33)
    {
        failcount++;
        failedsub += " English ";
    }
    if (math < 33)
    {
        failcount++;
        failedsub += " Math ";
    }
    if (sci < 33)
    {
        failcount++;
        failedsub += " Science ";
    }
    if (sst < 33)
    {
        failcount++;
        failedsub += " SST ";
    }
    if (computer < 33)
    {
        failcount++;
        failedsub += " Computer ";
    }
    if (sanskrit < 33)
    {
        failcount++;
        failedsub += " Sanskrit ";
    }
    if (hindi < 33)
    {
        failcount++;
        failedsub += " Hindi ";
    }
    // total percentage
    int total = (eng + math + sci + sst + hindi + computer + sanskrit);
    // cout << "Total marks is " << total << endl;
    float totalPercentage = (total / 700.0) * 100;
    // cout << "Total percentage is: " << fixed << setprecision(2) << totalPercentage << endl;

    // Grading system
    string grade;
    if (failcount > 0 || totalPercentage < 40.0)
    {
        grade = "fail";
    }
    else if (totalPercentage >= 90.0)
    {
        grade = "A+";
    }
    else if (totalPercentage >= 80.0)
    {
        grade = "A";
    }
    else if (totalPercentage >= 70.0)
    {
        grade = "B+";
    }
    else if (totalPercentage >= 60.0)
    {
        grade = "B";
    }
    else if (totalPercentage >= 50.0)
    {
        grade = "C";
    }
    else
    {
        grade = "D";
    }

    // Final Result
    cout << "----- Final Results is ------" << endl;
    cout << "Student name: " << name << endl;
    cout << "Class: " << cl << endl;
    cout << "Roll no: " << roll << endl;
    cout << "Total marks obtained by: " << total << endl;
    cout << "percentage is: " << fixed << setprecision(2) << totalPercentage << endl;
    cout << "Grade: " << grade << endl;
    if (grade != "fail")
    {
        cout << "Congratulation " << name << " You are passed " << endl;
    }
    else if (failcount == 7)
    {
        cout << " Bad luck " << name << " You are failed in all subject " << endl;
        cout << "Don't be sad try next time" << endl;
    }
    else
    {
        cout << "You are fail in " << failcount << "subject: " << failedsub << endl;
        cout << "Better luck next time " << name << endl;
    }
}