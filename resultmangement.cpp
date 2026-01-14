#include <iostream>
using namespace std;
int main()
{
    string name;
    int roll;
    int n;
    int marks[n];
    int total = 0;
    float percentage;
    char grade;
    cout << "Enter student name: ";
    cin >> name;

    cout << "Enter roll number: ";
    cin >> roll;
    
    cout<<"enter no. of subjects:";
    cin >> n;
    cout << "Enter marks of "<< n<< " subjects out of 100:\n";

    for(int i = 0; i < n; i++)
    {
        cout << "Subject " << (i + 1) << ": ";
        cin >> marks[i];
        total = total + marks[i];
    }

    // percentage calculation 
    percentage = total / n;

    // Assigning grade based on percentage
    if(percentage >= 90)
        grade = 'A';
    else if(percentage >= 75)
        grade = 'B';
    else if(percentage >= 60)
        grade = 'C';
    else if(percentage >= 40)
        grade = 'D';
    else
        grade = 'F';

    // Displaying result
    cout << "\n===== STUDENT RESULT =====\n";
    cout << "Name: " << name << endl;
    cout << "Roll Number: " << roll << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Percentage: " << percentage << "%" << endl;
    cout << "Grade: " << grade << endl;

    if(grade != 'F')
        cout << "Status: PASS\n";
    else
        cout << "Status: FAIL\n";

    return 0;
}
