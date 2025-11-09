#include <iostream>
#include <string>
#include <regex>

using namespace std;

// Simple placeholder encryption function (replace with AES if needed)
string encrypt(string input) {
    return "Encrypted: " + input;
}

// Validate password: at least one letter, one number, one special character, min length 8
bool is_valid_password(string input) {
    regex letter("[A-Za-z]");        // at least one letter
    regex number("[0-9]");           // at least one number
    regex special("[^A-Za-z0-9]");   // at least one special character

    if (input.length() < 8) {
        cout << "Password must be at least 8 characters long." << endl;
        return false;
    }
    if (!regex_search(input, letter)) {
        cout << "Password must contain at least one letter." << endl;
        return false;
    }
    if (!regex_search(input, number)) {
        cout << "Password must contain at least one number." << endl;
        return false;
    }
    if (!regex_search(input, special)) {
        cout << "Password must contain at least one special character." << endl;
        return false;
    }
    return true;
}

int main() {
    string password;

    cout << "Enter your password: ";
    cin >> password;

    // Input validation
    if (!is_valid_password(password)) {
        cout << "Password does not meet the required criteria." << endl;
        return 1;
    }

    string encrypted_password = encrypt(password);
    cout << "Your encrypted password is: " << encrypted_password << endl;

    return 0;
}
