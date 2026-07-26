//!====Login and Registration System====//!

#include <iostream>
using namespace std;

#include <iostream>
using namespace std;

class User
{
private:
    string username;
    string password;

public:
    void registerUser()
    {
        cout << "\n----- Registration -----\n";

        cout << "Enter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        cout << "\nRegistration Successful!\n";
    }

    void loginUser()
    {
        string user, pass;

        cout << "\n----- Login -----\n";

        cout << "Enter Username: ";
        cin >> user;

        cout << "Enter Password: ";
        cin >> pass;

        if(user == username && pass == password)
        {
            cout << "\nLogin Successful!\n";
        }
        else
        {
            cout << "\nInvalid Username or Password!\n";
        }
    }
};

int main()
{
    User u;
    int choice; 

    do
    {
        cout << "\n===== LOGIN SYSTEM =====\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                u.registerUser();
                break;

            case 2:
                u.loginUser();
                break;

            case 3:
                cout << "Thank You!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while(choice != 3);

    return 0;
}
