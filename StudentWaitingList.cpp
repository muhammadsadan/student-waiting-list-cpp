#include <iostream>
#include <string>
using namespace std;

class Node
{
public:
    int studentID;
    string studentName;
    Node* next;

    Node(int id, string name)
    {
        studentID = id;
        studentName = name;
        next = NULL;
    }
};

class StudentList
{
private:
    Node* head;

public:
    StudentList()
    {
        head = NULL;
    }

    void addStudent(int id, string name)
    {
        Node* newNode = new Node(id, name);

        if (head == NULL)
        {
            head = newNode;
        }
        else
        {
            Node* temp = head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newNode;
        }
    }

    void removeStudent(int id)
    {
        if (head == NULL)
        {
            return;
        }

        if (head->studentID == id)
        {
            Node* temp = head;
            head = head->next;
            delete temp;

            cout << "Student " << id << " removed successfully." << endl;
            return;
        }

        Node* temp = head;

        while (temp->next != NULL)
        {
            if (temp->next->studentID == id)
            {
                Node* nodeToDelete = temp->next;
                temp->next = temp->next->next;
                delete nodeToDelete;

                cout << "Student " << id << " removed successfully." << endl;
                return;
            }

            temp = temp->next;
        }
    }

    void displayList()
    {
        cout << "Student Waiting List:" << endl;

        Node* temp = head;

        while (temp != NULL)
        {
            cout << "Student ID: " << temp->studentID
                 << ", Name: " << temp->studentName << endl;

            temp = temp->next;
        }
    }

    ~StudentList()
    {
        Node* temp;

        while (head != NULL)
        {
            temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main()
{
    StudentList waitingList;
    waitingList.addStudent(101, "Ali");
    waitingList.addStudent(102, "Sara");
    waitingList.addStudent(103, "Ahmed");
    waitingList.addStudent(104, "Fatima");
    waitingList.addStudent(105, "Hassan");

    cout << "Waiting List After Adding Students:" << endl;
    waitingList.displayList();

    cout << endl;
    cout << "Removing Student 103:" << endl;
    waitingList.removeStudent(103);

    cout << endl;
    cout << "Removing Student 101:" << endl;
    waitingList.removeStudent(101);

    cout << endl;
    cout << "Waiting List After Deletion:" << endl;
    waitingList.displayList();

    return 0;
}
