
#include <iostream>
#include <string>
using namespace std;

class HashTable
{
    int id[10];
    string title[10], author[10];

public:

    HashTable()
    {
        for (int i = 0; i < 10; i++)
            id[i] = -1;
    }

    int hashFunction(int key)
    {
        return key % 10;
    }

    void insert(int key, string t, string a)
    {
        int index = hashFunction(key);

        for (int i = 0; i < 10; i++)
        {
            int newIndex = (index + i) % 10;

            if (id[newIndex] == -1)
            {
                id[newIndex] = key;
                title[newIndex] = t;
                author[newIndex] = a;
                return;
            }
        }

        cout << "Hash Table is Full!" << endl;
    }

    void display()
    {
        cout << "\nIndex\tID\tTitle\t\tAuthor\n";

        for (int i = 0; i < 10; i++)
        {
            cout << i << "\t";

            if (id[i] == -1)
                cout << "Empty\n";
            else
                cout << id[i] << "\t" << title[i]
                     << "\t" << author[i] << endl;
        }
    }
};

int main()
{
    HashTable h;

    h.insert(301, "Data Structures", "Mark Allen");
    h.insert(311, "C++ Programming", "Bjarne");
    h.insert(321, "Database Systems", "Elmasri");
    h.insert(305, "Computer Networks", "Tanenbaum");
    h.insert(315, "Operating Systems", "Galvin");
    h.insert(308, "Artificial Intelligence", "Russell");

    h.display();

    return 0;
}
