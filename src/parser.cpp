#include <iostream>
#include <string>
#include "parser.h"

using std::string;

void StringUtils::parseName(const string& fullName, string* firstName, string* lastName) {
    size_t space_pos = fullName.find(' ');

    if (space_pos != string::npos) {
        *firstName = fullName.substr(0, space_pos);
        *lastName = fullName.substr(space_pos + 1);
    }
}

string StringUtils::getUsername(const string& email) {
    size_t at_pos = email.find('@');
    
    string username;
    if (at_pos != string::npos) {
        username = email.substr(0, at_pos);
    }

    return username;
}
