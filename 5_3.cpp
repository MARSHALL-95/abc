#include <iostream>
#include <string>
#include <cctype> // For isupper, islower, and isdigit

using namespace std;

class PassWord {
private:
    string pass;

public:
    void getPassword() {
        cout << "Enter a password to check strength: ";
        getline(cin, pass);
    }

    void validateStrength() {
        bool hasUpper = false;
        bool hasLower = false;
        bool hasDigit = false;
        bool hasSpecial = false;

        // 1. Check Length
        if (pass.length() < 8) {
            cout << "Strength: WEAK (Minimum 8 characters required)" << endl;
            return;
        }

        // 2. Scan each character
        for (char c : pass) {
            if (isupper(c)) hasUpper = true;
            else if (islower(c)) hasLower = true;
            else if (isdigit(c)) hasDigit = true;
            else hasSpecial = true; // Any character not a letter or digit
        }

        // 3. Final Verdict
        if (hasUpper && hasLower && hasDigit && hasSpecial) {
            cout << "Strength: STRONG 💪" << endl;
        } else {
            cout << "Strength: WEAK (Missing required character types)" << endl;
            
            // Helpful feedback
            cout << "Missing: ";
            if (!hasUpper) cout << "[Uppercase] ";
            if (!hasLower) cout << "[Lowercase] ";
            if (!hasDigit) cout << "[Digit] ";
            if (!hasSpecial) cout << "[Special Char]";
            cout << endl;
        }
    }
};

int main() {
    PassWord pw;
    pw.getPassword();
    pw.validateStrength();

    return 0;
}
