#include <iostream>
#include <vector>
using namespace std;

class Student
{
private:
        int id;
        string name;

public:
        Student(int i, string n)
        {
                id = i;
                name = n;
        }

        int getId()
        {
                return id;
        }

        void display()
        {
                cout << "Id: " << id << "Name: " << name;
        }
};

template <class T>
class MemoryCalculate
{
        private:
        vector<T> students;

        public:
        void Display()
        {
                cout << "Student List:\n";
                for (int i = 0; i < students.size(); i++)
                {
                        students[i].display();
                }
        }

        void addStudent(T s)
        {
                students.push_back(s);
                cout << "\nStudent Add Succesfully!";
        }

        void removeStudent(int id)
        {
                for (int i = 0; i < students.size(); i++)
                {
                        if (students[i].getId() == id)
                        {
                                students.erase(students.begin() + i);
                                cout << "\nStudent Removed Succesfully!";
                                return;
                        }
                        cout << "Student Not found!\n";
                }
        }

        void search(int id)
        {
                for (int i = 0; i < students.size(); i++)
                {
                        if (students[i].getId() == id)
                        {
                                cout << "Student Found:\n";
                                students[i].display();
                                return;
                        }
                        cout << "Student Not found!\n";
                }
        }
};

int main()
{

        MemoryCalculate<Student> M;
        int choice, id;
        string name;

        do
        {
                cout << "\n1.Add Student";
                cout << "\n2.Display Students";
                cout << "\n3.Remove Student by Id";
                cout << "\n4.Search Student by Id";
                cout << "\n5.Exit";
                cout<<"\nEnter your choice:";
                cin>>choice;

                switch (choice)
                {
                case 1:
                        cout << "Enter your Id:";
                        cin >> id;
                        cout << "Enter your Name:";
                        cin >> name;
                        M.addStudent(Student(id, name));
                        break;

                case 2:
                        M.Display();
                        break;

                case 3:
                        cout << "Enter Id:";
                        cin >> id;
                        M.removeStudent(id);
                        break;

                case 4:
                        cout << "Enter Id:";
                        cin >> id;
                        M.search(id);
                        break;

                case 5:
                        cout << "Successfully Exited!";
                        break;
                }
        } while (choice != 5);
}