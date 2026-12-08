
#include <iostream>
#include <string>
using namespace std;

class Node
{
public:
    int id;
    string name;
    Node* next;

    Node(int i)
    {
        id = i;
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
                cout << "Student Found: " << temp->id << endl;
                return;
            }
            temp = temp->next;
        }

        cout << "Student Not Found!" << endl;
    }

    void update(int id, string name)
    {
        Node* temp = table[id % 10];

        while (temp != NULL)
        {
            if (temp->id == id)
            {
                temp->name = name;
                cout << "Updated Successfully!" << endl;
                return;
            }
            temp = temp->next;
        }

        cout << "Student Not Found!" << endl;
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
                cout << "Deleted Successfully!" << endl;
                return;
            }

            prev = temp;
            temp = temp->next;
        }

        cout << "Student Not Found!" << endl;
    }

    void display()
    {
        for (int i = 0; i < 10; i++)
        {
            Node* temp = table[i];
            int count = 0;

            cout << "Index " << i << ": ";

            while (temp != NULL)
            {
                cout << temp->id << " -> ";
                count++;
                temp = temp->next;
            }

            cout << "NULL | Count: " << count << endl;
        }
    }
};

int main()
{
    HashTable h;

    h.insert(105);
    h.insert(115);
    h.insert(125);
    h.insert(135);
    h.insert(106);
    h.insert(116);
    h.insert(126);

    cout << "Hash Table:" << endl;
    h.display();

    cout << "\nSearching:" << endl;
    h.search(115);

    cout << "\nUpdating:" << endl;
    h.update(115, "Ali");

    cout << "\nDeleting:" << endl;
    h.deletion(125);

    cout << "\nUpdated Hash Table:" << endl;
    h.display();

    return 0;
}