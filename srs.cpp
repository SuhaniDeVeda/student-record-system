#include <iostream>
#include <vector>
#include <limits>
using namespace std;

struct Student
{
    int id;
    string name;
    float marks;
};

int main()
{
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid number!";
        return 0;
    }

    vector<Student> s(n);

    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter details of student " << i + 1 << endl;

        cout << "ID: ";
        cin >> s[i].id;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Name: ";
        getline(cin, s[i].name);

        cout << "Marks: ";
        cin >> s[i].marks;

        if (s[i].marks < 0 || s[i].marks > 100)
        {
            cout << "Invalid marks! Enter again.\n";
            i--;
            continue;
        }
    }

    cout << "\n--- Student Records ---\n";
    for (int i = 0; i < n; i++)
    {
        cout << "ID: " << s[i].id
             << ", Name: " << s[i].name
             << ", Marks: " << s[i].marks << endl;
    }

    system("pause");
    return 0;
}