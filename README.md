# Contact Management System – C++ Project

## About the Project

This is a simple Contact Management System developed using C++. It allows users to add fictional contacts, display the saved contacts, and search for a contact using the exact name.

## Features

- Add a new contact with a name and phone number.
- Display all saved contacts.
- Search for a contact by exact name.
- Display a message when the contact list is empty.
- Display a clear message when a searched contact is not found.
- Store phone numbers as strings.

## Sample Contacts

| Name | Phone |
|---|---|
| Arun Kumar | 9876543210 |
| Priya Sharma | 9123456780 |
| Kavin Raj | 9988776655 |

All sample contact details are fictional.

## Concepts Used

- C++ structures (`struct`)
- Classes and objects are not required for this task.
- Vectors
- Strings
- Loops
- Conditional statements
- Menu-driven programming

## How to Compile and Run

Compile:

`g++ -std=c++17 main.cpp -o contacts`

Run on Windows:

`contacts.exe`

Run on Linux/macOS:

`./contacts`

## Testing

**Ordinary test:** Added three fictional contacts, listed them, and searched for an existing contact.

**Boundary test:** Checked the empty contact list and searched for a name that was not available.

## What I Changed and Learned

I implemented the menu options for adding, listing, and finding contacts using the supplied Contact structure. I used a vector to store multiple contacts and strings to store phone numbers.

I learned how structures, vectors, strings, and loops can work together to build a simple contact management application.

## Conclusion

This project helped me practise basic C++ programming and understand how to manage a collection of records using a menu-driven program.
