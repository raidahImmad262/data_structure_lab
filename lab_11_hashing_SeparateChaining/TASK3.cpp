
#include <iostream>
#include <string>
using namespace std;

class Node
{
public:
    int id, salary;
    string name;
    Node* next;

    Node(int i)
    {
        id = i;
        salary = 0;
        name = "Not assigned";
        next = NULL;
    }
};

class HashTable
{
    Node* table[10];

public:
    HashTable()
    {
        for (int i = 0; i < 10; i++)
            table[i] = NULL;
    }

    void insert(int id)
    {
        int index = id % 10;
        Node* n = new Node(id);
        n->next = table[index];
        table[index] = n;
    }

    void search(int id)
    {
        Node* temp = table[id % 10];

        while (temp != NULL)
        {
            if (temp->id == id)
            {
                cout << "Employee Found: " << temp->id << endl;
                return;
            }
            temp = temp->next;
        }

        cout << "Employee Not Found!" << endl;
    }

    void update(int id, string name, int salary)
    {
        Node* temp = table[id % 10];

        while (temp != NULL)
        {
            if (temp->id == id)
            {
                temp->name = name;
                temp->salary = salary;
                cout << "Employee Updated!" << endl;
                return;
            }
            temp = temp->next;
        }

        cout << "Employee Not Found!" << endl;
    }

    void deletion(int id)
    {
        Node* temp = table[id % 10];
        Node* prev = NULL;

        while (temp != NULL)
        {
            if (temp->id == id)
            {
                if (prev == NULL)
                    table[id % 10] = temp->next;
                else
                    prev->next = temp->next;

                delete temp;
                cout << "Employee Deleted!" << endl;
                return;
            }

            prev = temp;
            temp = temp->next;
        }

        cout << "Employee Not Found!" << endl;
    }

    void display()
    {
        for (int i = 0; i < 10; i++)
        {
            Node* temp = table[i];

            cout << "Index " << i << ": ";

            while (temp != NULL)
            {
                cout << "[ID: " << temp->id
                     << ", Name: " << temp->name
                     << ", Salary: " << temp->salary << "] -> ";

                temp = temp->next;
            }

            cout << "NULL" << endl;
        }
    }
};

int main()
{
    HashTable h;

    h.insert(301);
    h.insert(311);
    h.insert(321);
    h.insert(302);
    h.insert(312);
    h.insert(322);

    cout << "Initial Hash Table:" << endl;
    h.display();

    cout << "\nSearching:" << endl;
    h.search(311);
    h.display();

    cout << "\nUpdating:" << endl;
    h.update(311, "Ali", 50000);
    h.display();

    cout << "\nDeleting:" << endl;
    h.deletion(321);
    h.display();

    return 0;
}