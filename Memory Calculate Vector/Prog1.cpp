
#include <iostream>
#include <vector>

using namespace std;

template <typename T1, typename T2>
class Students
{
private:
    T1 id;
    T2 name;

public:
    Students(T1 i, T2 n)
    {
        this->id = i;
        this->name = n;
    }

    void display()
    {
        cout << "Student ID : " << id << endl;
        cout << "Student Name : " << name << endl;
    }

    T1 getId()
    {
        return id;
    }
};

int main()
{
    vector<Students<int, string>> students;

    int choice, id;
    string name;

    do
    {
        cout << "\nSelect Your Choice" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Display All Students" << endl;
        cout << "3. Remove Student by ID" << endl;
        cout << "4. Search Student by ID" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter Your Choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Student ID : ";
            cin >> id;

            cout << "Enter Student Name : ";
            cin >> name;

            students.push_back(Students<int, string>(id, name));

            cout << "Student Added Successfully!" << endl;
            break;

        case 2:
            if (students.empty())
            {
                cout << "No students available!" << endl;
            }
            else
            {
                cout << "\nStudent Details" << endl;

                for (int i = 0; i < students.size(); i++)
                {
                    students[i].display();
                }
            }
            break;

        case 3:
            cout << "Enter Student ID to remove : ";
            cin >> id;

            {
                bool found = false;

                for (int i = 0; i < students.size(); i++)
                {
                    if (students[i].getId() == id)
                    {
                        students.erase(students.begin() + i);

                        cout << "Student removed successfully!" << endl;

                        found = true;
                        break;
                    }
                }

                if (!found)
                {
                    cout << "Student ID not found!" << endl;
                }
            }
            break;

        case 4:
            cout << "Enter Student ID to search : ";
            cin >> id;

            {
                bool found = false;

                for (int i = 0; i < students.size(); i++)
                {
                    if (students[i].getId() == id)
                    {
                        cout << "\nStudent Found!" << endl;

                        students[i].display();

                        found = true;
                        break;
                    }
                }

                if (!found)
                {
                    cout << "Student ID not found!" << endl;
                }
            }
            break;

        case 5:
            cout << "Exiting Student Management System..." << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 5);

    return 0;
}
