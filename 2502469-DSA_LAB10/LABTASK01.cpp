
#include <iostream>
#include <string>
using namespace std;

class HashTable
{
    int id[10];
    string name[10], disease[10];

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

    void insert(int key, string n, string d)
    {
        int index = hashFunction(key);

        for (int i = 0; i < 10; i++)
        {
            int newIndex = (index + i) % 10;

            if (id[newIndex] == -1)
            {
                id[newIndex] = key;
                name[newIndex] = n;
                disease[newIndex] = d;
                return;
            }
        }

        cout << "Hash Table is Full!" << endl;
    }

    void display()
    {
        cout << "\nIndex\tID\tName\tDisease\n";

        for (int i = 0; i < 10; i++)
        {
            cout << i << "\t";

            if (id[i] == -1)
                cout << "Empty\n";
            else
                cout << id[i] << "\t" << name[i]
                     << "\t" << disease[i] << endl;
        }
    }
};

int main()
{
    HashTable h;

    h.insert(201, "Ahmed", "Fever");
    h.insert(211, "Sara", "Flu");
    h.insert(221, "Ali", "Diabetes");
    h.insert(205, "Hassan", "Allergy");
    h.insert(215, "Ayesha", "Asthma");
    h.insert(208, "Bilal", "Fever");

    h.display();

    return 0;
}
