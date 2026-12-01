
#include <iostream>
#include <string>
using namespace std;

class HashTable
{
    int id[10];
    string customer[10], product[10];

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

    void insert(int key, string c, string p)
    {
        int index = hashFunction(key);

        for (int i = 0; i < 10; i++)
        {
            int newIndex = (index + i) % 10;

            if (id[newIndex] == -1)
            {
                id[newIndex] = key;
                customer[newIndex] = c;
                product[newIndex] = p;
                return;
            }
        }

        cout << "Hash Table is Full!" << endl;
    }

    void display()
    {
        cout << "\nIndex\tOrder ID\tCustomer\tProduct\n";

        for (int i = 0; i < 10; i++)
        {
            cout << i << "\t";

            if (id[i] == -1)
                cout << "Empty\n";
            else
                cout << id[i] << "\t\t" << customer[i]
                     << "\t\t" << product[i] << endl;
        }
    }
};

int main()
{
    HashTable h;

    h.insert(501, "Ali", "Laptop");
    h.insert(511, "Ahmed", "Mobile");
    h.insert(521, "Sara", "Headphones");
    h.insert(506, "Bilal", "Keyboard");
    h.insert(516, "Ayesha", "Mouse");
    h.insert(526, "Hassan", "Monitor");
    h.insert(508, "Fatima", "Printer");
    h.insert(518, "Usman", "Tablet");

    h.display();

    return 0;
}
