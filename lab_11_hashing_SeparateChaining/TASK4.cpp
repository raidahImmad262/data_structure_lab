#include <iostream>
#include <string>
using namespace std;

class Node
{
public:
    int id, age;
    string name, doctor;
    Node* next;

    Node(int i)
    {
        id = i;
        age = 0;
        name = "Not assigned";
        doctor = "Not assigned";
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
                cout << "Patient Found: " << temp->id << endl;
                return;
            }
            temp = temp->next;
        }

        cout << "Patient Not Found!" << endl;
    }

    void update(int id, string name, int age, string doctor)
    {
        Node* temp = table[id % 10];

        while (temp != NULL)
        {
            if (temp->id == id)
            {
                temp->name = name;
                temp->age = age;
                temp->doctor = doctor;
                cout << "Patient Updated!" << endl;
                return;
            }
            temp = temp->next;
        }

        cout << "Patient Not Found!" << endl;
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
                cout << "Patient Deleted!" << endl;
                return;
            }

            prev = temp;
            temp = temp->next;
        }

        cout << "Patient Not Found!" << endl;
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
                     << ", Age: " << temp->age
                     << ", Doctor: " << temp->doctor << "] -> ";

                temp = temp->next;
            }

            cout << "NULL" << endl;
        }
    }
};

int main()
{
    HashTable h;

    h.insert(401);
    h.insert(411);
    h.insert(421);
    h.insert(402);
    h.insert(412);
    h.insert(422);
    h.insert(403);

    cout << "Initial Hash Table:" << endl;
    h.display();

    cout << "\nSearching:" << endl;
    h.search(411);
    h.display();

    cout << "\nUpdating:" << endl;
    h.update(411, "Ali", 25, "Dr. Ahmed");
    h.display();

    cout << "\nDeleting:" << endl;
    h.deletion(421);
    h.display();

    return 0;
}