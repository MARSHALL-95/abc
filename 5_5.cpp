#include <iostream>
#include <string>
#include <cctype>

using namespace std;

class StringManipulator {
private:
    string text;

public:
    void getString() {
        cout << "Enter your text: ";
        cin.ignore(); // Clear any leftover newline
        getline(cin, text);
    }

    void putString() {
        cout << "Current Text: " << text << endl;
    }

    // 1. ALL UPPERCASE
    void capitalize() {
        for (int i = 0; i < text.length(); i++) {
            text[i] = toupper(text[i]);
        }
    }

    // 2. Only first letter of the entire string is uppercase
    void toSentenceCase() {
        if (text.empty()) return;
        
        text[0] = toupper(text[0]);
        for (int i = 1; i < text.length(); i++) {
            text[i] = tolower(text[i]);
        }
    }

    // 3. First letter of EVERY word is uppercase
    void toTitleCase() {
        if (text.empty()) return;

        for (int i = 0; i < text.length(); i++) {
            // Capitalize if it's the first char or follows a space
            if (i == 0 || text[i-1] == ' ') {
                text[i] = toupper(text[i]);
            } else {
                text[i] = tolower(text[i]);
            }
        }
    }
};

int main() {
    StringManipulator sm;
    int choice;

    do {
        cout << "\n--- String Manipulator Menu ---" << endl;
        cout << "1. Input String" << endl;
        cout << "2. Capitalize (UPPERCASE)" << endl;
        cout << "3. Sentence Case" << endl;
        cout << "4. Title Case" << endl;
        cout << "5. Display Result" << endl;
        cout << "6. Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
            case 1: sm.getString(); break;
            case 2: sm.capitalize(); break;
            case 3: sm.toSentenceCase(); break;
            case 4: sm.toTitleCase(); break;
            case 5: sm.putString(); break;
        }
    } while (choice != 6);

    return 0;
}
