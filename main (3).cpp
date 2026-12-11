#include <iostream>
#include <list>
#include <string>
using namespace std;

class Taxi
{
private:
    int number;
    string brand;
    string driver;
    bool busy;
public:
    Taxi(int n = 0, string b = "", string d = "",
         bool s = false)
    {
        number = n;
        brand = b;
        driver = d;
        busy = s;
    }

    int GetNumber()
    {
        return number;
    }

    bool GetStatus()
    {
        return busy;
    }

    void SetStatus(bool s)
    {
        busy = s;
    }

    void Input()
    {
        cout << "Enter taxi number: ";
        cin >> number;

        cout << "Enter car brand: ";
        getline(cin >> ws, brand);

        cout << "Enter driver name: ";
        getline(cin >> ws, driver);

        busy = false;
    }

    void Print()
    {
        cout << "Number: " << number << endl;
        cout << "Brand: " << brand << endl;
        cout << "Driver: " << driver << endl;
        if (busy == true)
        {
            cout << "Status: Busy" << endl;
        }
        else
        {
            cout << "Status: Free" << endl;
        }
    }
};

int main()
{
    list<Taxi> onTaxi;

    onTaxi.push_back(Taxi(101, "Toyota", "Ivanov A.V.", false));
    onTaxi.push_back(Taxi(102, "BMW", "Petrov I.A.", true));
    onTaxi.push_back(Taxi(103, "Skoda", "Kovalenko O.M.", false));

    list<Taxi>::iterator i;

    int choice;
    int number;

    do
    {
        cout << "\n1. Show all taxis" << endl;
        cout << "2. Add taxi to front" << endl;
        cout << "3. Insert taxi" << endl;
        cout << "4. Delete taxi" << endl;
        cout << "5. Taxi on call" << endl;
        cout << "6. Taxi is free" << endl;
        cout << "7. Show free taxis" << endl;
        cout << "8. Show busy taxis" << endl;
        cout << "0. Exit" << endl;
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
            {
                for (i = onTaxi.begin(); i != onTaxi.end(); i++)
                {
                    i->Print();
                }
                break;
            }
            case 2:
            {
                Taxi t;
                t.Input();
                onTaxi.push_front(t);
                cout << "Taxi added" << endl;
                break;
            }
            case 3:
            {
                cout << "Insert before taxi number: ";
                cin >> number;
                for (i = onTaxi.begin(); i != onTaxi.end(); i++)
                {
                    if (i->GetNumber() == number)
                    {
                        break;
                    }
                }
                if (i != onTaxi.end())
                {
                    Taxi t;
                    t.Input();
                    onTaxi.insert(i, t);
                    cout << "Taxi added" << endl;
                }
                else
                {
                    cout << "Taxi not found" << endl;
                }
                break;
            }
            case 4:
            {
                cout << "Enter taxi number: ";
                cin >> number;
                for (i = onTaxi.begin(); i != onTaxi.end(); i++)
                {
                    if (i->GetNumber() == number)
                    {
                        break;
                    }
                }
                if (i != onTaxi.end())
                {
                    onTaxi.erase(i);
                    cout << "Taxi deleted" << endl;
                }
                else
                {
                    cout << "Taxi not found" << endl;
                }
                break;
            }
            case 5:
            {
                cout << "Enter taxi number: ";
                cin >> number;
                for (i = onTaxi.begin(); i != onTaxi.end(); i++)
                {
                    if (i->GetNumber() == number)
                    {
                        break;
                    }
                }
                if (i != onTaxi.end())
                {
                    i->SetStatus(true);
                    cout << "Taxi is on call" << endl;
                }
                else
                {
                    cout << "Taxi not found" << endl;
                }
                break;
            }
            case 6:
            {
                cout << "Enter taxi number: ";
                cin >> number;
                for (i = onTaxi.begin(); i != onTaxi.end(); i++)
                {
                    if (i->GetNumber() == number)
                    {
                        break;
                    }
                }
                if (i != onTaxi.end())
                {
                    i->SetStatus(false);
                    cout << "Taxi is free" << endl;
                }
                else
                {
                    cout << "Taxi not found" << endl;
                }
                break;
            }
            case 7:
            {
                for (i = onTaxi.begin(); i != onTaxi.end(); i++)
                {
                    if (i->GetStatus() == false)
                    {
                        i->Print();
                    }
                }
                break;
            }
            case 8:
            {
                for (i = onTaxi.begin(); i != onTaxi.end(); i++)
                {
                    if (i->GetStatus() == true)
                    {
                        i->Print();
                    }
                }
                break;
            }
            case 0:
            {
                cout << "Exit" << endl;
                break;
            }
            default:
            {
                cout << "Invalid choice" << endl;
                break;
            }
        }
    }
    while (choice != 0);

    return 0;
}
