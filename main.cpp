#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main()
{
    int choice;

    cout << "======================================" << endl;
    cout << "   LOGIN AND REGISTRATION SYSTEM" << endl;
    cout << "======================================" << endl;

    cout << "1. Register" << endl;
    cout << "2. Login" << endl;
    cout << "3. Forgot Password" << endl;
    cout << "4. Exit" << endl;

    cout << "\nEnter Your Choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
        {
           string username, password;

        cout << "\n========== REGISTER ==========\n";

        cout << "Enter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        ofstream file("users.txt",ios::app);
        file << username << " " <<password <<endl;
        file.close( );

        cout << "\nRegistration Successful!" << endl;
        cout << "Welcome " << username << "!" << endl;

        break; 
        }

        case 2:
            {
               string username, password;
               string storedUsername, storedPassword;

    cout << "\n========== LOGIN ==========\n";

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream file("users.txt");

    bool found = false;

    while (file >> storedUsername >> storedPassword)
    {
        if (username == storedUsername && password == storedPassword)
        {
            found = true;
            break;
        }
    }

    file.close();

    if (found)
    {
        cout << "\nLogin Successful!" << endl;
        cout << "Welcome Back " << username << "!" << endl;
    }
    else
    {
        cout << "\nInvalid Username or Password!" << endl;
    }

    break;
}
            

        case 3:
        {
            string username;
    string storedUsername, storedPassword;

    cout << "\n========== FORGOT PASSWORD ==========\n";
    cout << "Enter Username: ";
    cin >> username;

    ifstream file("users.txt");

    bool found = false;

    while (file >> storedUsername >> storedPassword)
    {
        if (username == storedUsername)
        {
            found = true;
            cout << "\nYour Password is: " << storedPassword << endl;
            break;
        }
    }

    file.close();

    if (!found)
    {
        cout << "\nUsername not found!" << endl;
    }

    break;
}

        case 4:
            cout << "\nThank You! Exiting Program..." << endl;
            break;

        default:
            cout << "\nInvalid Choice!" << endl;
    }

    return 0;
}