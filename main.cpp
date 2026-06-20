#include <iostream>
using namespace std;

struct Student
{
    string name;
    int age;
    float marks;
};

int main()
{
    Student students[5];

    // Input using for loop
    for(int i = 0; i < 5; i++)
    {
        cout << "\nStudent " << i + 1 << endl;

        cout << "Enter Name: ";
        cin >> students[i].name;

        cout << "Enter Age: ";
        cin >> students[i].age;

        cout << "Enter Marks: ";
        cin >> students[i].marks;
    }

    Student *ptr = students;

    cout << "\nStudents scoring above 60:\n";

    int i = 0;

    while(i < 5)
    {
        if((ptr + i)->marks > 60)
        {
            cout << "\nName: "
                 << (ptr + i)->name << endl;

            cout << "Age: "
                 << (ptr + i)->age << endl;

            cout << "Marks: "
                 << (ptr + i)->marks << endl;
        }

        i++;
    }

    return 0;
}
