#include <iostream>
#include <string>
#include "parser.h"

using std::cout, std::cin, std::getline, std::endl, std::string;

int main() {
    
    cout << "Please enter your full name: ";
    string full_name;
    getline(cin, full_name);
    
    cout << "Please enter your email address: ";
    string email;
    cin >> email;

    string* first_name = new string();
    string* last_name = new string();

    StringUtils::parseName(full_name, first_name, last_name);
    string username = StringUtils::getUsername(email);

    cout << "First name: " << *first_name << endl;
    cout << "Last name: " << *last_name << endl;
    cout << "Username: " << username << endl;

    delete first_name;
    delete last_name;

    return 0;
}
