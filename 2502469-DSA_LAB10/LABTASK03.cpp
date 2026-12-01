
#include <iostream>
#include <string>
using namespace std;

class HashTable
{
    int id[10];
    string name[10], course[10];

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

    void insert(int key, string n, string c)
    {
        int index = hashFunction(key);

        for (int i = 0; i < 10; i++)
        {
            int newIndex = (index + i) % 10;

            if (id[newIndex] == -1)
            {
                id[newIndex] = key;
                name[newIndex] = n;
                course[newIndex] = c;
                return;
            }
        }

        cout << "Hash Table is Full!" << endl;
    }

    void display()
    {
        cout << "\nIndex\tID\tName\tCourse\n";

        for (int i = 0; i < 10; i++)
        {
            cout << i << "\t";

            if (id[i] == -1)
                cout << "Empty\n";
            else
                cout << id[i] << "\t" << name[i]
                     << "\t" << course[i] << endl;
        }
    }
};

int main()
{
    HashTable h;

    h.insert(401, "Usman", "CS101");
    h.insert(411, "Fatima", "AI201");
    h.insert(421, "Hamza", "SE301");
    h.insert(406, "Zain", "CS102");
    h.insert(416, "Maryam", "AI202");
    h.insert(426, "Hassan", "SE302");
    h.insert(408, "Ayesha", "CS103");

    h.display();

    return 0;
}
