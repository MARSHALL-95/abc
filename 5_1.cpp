#include <iostream>
#include <string>

using namespace std;

class TextProcessor {
public:
    string text;

    void readText() {
        cout << "Enter a line of text: ";
        getline(cin, text);
    }

    void processSpaces() {
        string result = "";
        int n = text.length();

        for (int i = 0; i < n; i++) {
            // Add the current character to result
            result += text[i];

            // If the current character is a space, check how many follow it
            if (text[i] == ' ') {
                int spaceCount = 1;
                
                // Count how many consecutive spaces exist
                while (i + 1 < n && text[i + 1] == ' ') {
                    spaceCount++;
                    i++; // Skip these spaces in the main loop
                }

                // RULE 1: If only ONE space exists, add one extra (Total = 2)
                if (spaceCount == 1) {
                    result += ' ';
                }
                // RULE 2: If MORE THAN TWO spaces exist, reduce to exactly two
                else if (spaceCount > 2) {
                    result += ' '; // Adding only one more to the one already in result
                }
                // (Note: if spaceCount is exactly 2, we do nothing else, leaving 2 spaces)
            }
        }
        text = result;
    }

    void display() {
        cout << "\nProcessed Text: \"" << text << "\"" << endl;
        cout << "Final Length: " << text.length() << " characters." << endl;
    }
};

int main() {
    TextProcessor tp;
    tp.readText();
    tp.processSpaces();
    tp.display();

    return 0;
}
