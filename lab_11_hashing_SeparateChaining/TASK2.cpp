
#include <iostream>
#include <string>
using namespace std;

class Node
{
public:
    int id;
    string title, author;
    Node* next;

    Node(int i)
    {
        id = i;
        title = "Not assigned";
        author = "Not assigned";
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
                cout << "Book Found: " << temp->id << endl;
                return;
            }
            temp = temp->next;
        }

        cout << "Book Not Found!" << endl;
    }

    void update(int id, string title, string author)
    {
        Node* temp = table[id % 10];

        while (temp != NULL)
        {
            if (temp->id == id)
            {
                temp->title = title;
                temp->author = author;
                cout << "Book Updated!" << endl;
                return;
            }
            temp = temp->next;
        }

        cout << "Book Not Found!" << endl;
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
                cout << "Book Deleted!" << endl;
                return;
            }

            prev = temp;
            temp = temp->next;
        }

        cout << "Book Not Found!" << endl;
    }

    void display()
    {
        for (int i = 0; i < 10; i++)
        {
            Node* temp = table[i];

            cout << "Index " << i << ": ";

            while (temp != NULL)
            {
                cout << temp->id << " -> ";
                temp = temp->next;
            }

            cout << "NULL" << endl;
        }
    }
};

int main()
{
    HashTable h;

    h.insert(201);
    h.insert(211);
    h.insert(221);
    h.insert(202);
    h.insert(212);
    h.insert(222);
    h.insert(203);

    cout << "Initial Hash Table:" << endl;
    h.display();

    cout << "\nSearching:" << endl;
    h.search(211);
    h.display();

    cout << "\nUpdating:" << endl;
    h.update(211, "Data Structures", "Mark Allen");
    h.display();

    cout << "\nDeleting:" << endl;
    h.deletion(221);
    h.display();

    return 0;
}
