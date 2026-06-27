#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void registerUser()
{
    string username, password;
    string u, p;
    bool exists = false;

    cout << "\n===== USER REGISTRATION =====\n";

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream infile("users.txt");

    while (infile >> u >> p)
    {
        if (u == username)
        {
            exists = true;
            break;
        }
    }

    infile.close();

    if (exists)
    {
        cout << "\nUsername already exists!\n";
        return;
    }

    ofstream outfile("users.txt", ios::app);
    outfile << username << " " << password << endl;
    outfile.close();

    cout << "\nRegistration Successful!\n";
}

void loginUser()
{
    string username, password;
    string u, p;
    bool found = false;

    cout << "\n===== USER LOGIN =====\n";

    cout << "Username: ";
    cin >> username;

    cout << "Password: ";
    cin >> password;

    ifstream infile("users.txt");

    while (infile >> u >> p)
    {
        if (u == username && p == password)
        {
            found = true;
            break;
        }
    }

    infile.close();

    if (found)
    {
        cout << "\nLogin Successful!\n";
        cout << "Welcome, " << username << "!\n";
    }
    else
    {
        cout << "\nInvalid Username or Password!\n";
    }
}

int main()
{
    int choice;

    do
    {
        cout << "\n==================================\n";
        cout << " LOGIN & REGISTRATION SYSTEM\n";
        cout << "==================================\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                registerUser();
                break;

            case 2:
                loginUser();
                break;

            case 3:
                cout << "\nThank you!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while(choice != 3);

    return 0;
}
