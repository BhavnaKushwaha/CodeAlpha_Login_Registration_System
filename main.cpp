#include <iostream>
#include <fstream>
#include <string>
using namespace std;

bool userExists(string username) {
    ifstream file(username + ".txt");
    return file.good();
}
void registerUser() {
    string username, password;
    cout << "Enter username: "; cin >> username;
    if (userExists(username)) { cout << "Error: Username already exists!\n"; return; }
    cout << "Enter password: "; cin >> password;
    if (username.empty() || password.empty()) { cout << "Error: Invalid input!\n"; return; }
    ofstream file(username + ".txt");
    file << username << endl << password;
    file.close();
    cout << "Registration Successful!\n";
}
void loginUser() {
    string username, password, u, p;
    cout << "Enter username: "; cin >> username;
    cout << "Enter password: "; cin >> password;
    ifstream file(username + ".txt");
    if (!file) { cout << "Error: User not found!\n"; return; }
    getline(file, u); getline(file, p);
    if (u == username && p == password) cout << "Login Successful! Welcome " << username << endl;
    else cout << "Error: Wrong password!\n";
}
int main() {
    int choice;
    do {
        cout << "\n1.Register 2.Login 3.Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) registerUser();
        else if (choice == 2) loginUser();
    } while (choice != 3);
    return 0;
}
