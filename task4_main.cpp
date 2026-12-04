
#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Contact {
    string name;
    string phone;
};

int main() {
    vector<Contact> contacts;
    int choice;

    do {
        cout << "\n===== CONTACT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Contact\n";
        cout << "2. List Contacts\n";
        cout << "3. Find Contact\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            Contact c;

            cout << "Enter name: ";
            getline(cin >> ws, c.name);

            cout << "Enter phone number: ";
            getline(cin, c.phone);

            contacts.push_back(c);

            cout << "Contact added successfully!\n";
        }

        else if (choice == 2) {
            if (contacts.empty()) {
                cout << "No contacts available.\n";
            }
            else {
                cout << "\nContact List:\n";

                for (int i = 0; i < contacts.size(); i++) {
                    cout << "\nName: " << contacts[i].name;
                    cout << "\nPhone: " << contacts[i].phone << "\n";
                }
            }
        }

        else if (choice == 3) {
            string searchName;
            bool found = false;

            cout << "Enter name to search: ";
            getline(cin >> ws, searchName);

            for (int i = 0; i < contacts.size(); i++) {
                if (contacts[i].name == searchName) {
                    cout << "Contact found!\n";
                    cout << "Name: " << contacts[i].name << "\n";
                    cout << "Phone: " << contacts[i].phone << "\n";
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "No matching contact found.\n";
            }
        }

        else if (choice == 4) {
            cout << "Exiting program...\n";
        }

        else {
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 4);

    return 0;
}
