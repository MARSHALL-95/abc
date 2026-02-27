#include <iostream>
#include <string>
#include <cctype> // For tolower()

using namespace std;

class ChatAnalyzer {
public:
    string message;

    void getMessage() {
        cout << "Enter chat message: ";
        getline(cin, message);
    }

    // A) Vowel Analysis
    void analyzeVowels() {
        int a = 0, e = 0, i = 0, o = 0, u = 0;
        
        for (char c : message) {
            char lowC = tolower(c);
            if (lowC == 'a') a++;
            else if (lowC == 'e') e++;
            else if (lowC == 'i') i++;
            else if (lowC == 'o') o++;
            else if (lowC == 'u') u++;
        }

        int total = a + e + i + o + u;
        cout << "\n--- Vowel Analysis ---" << endl;
        cout << "Total Vowels: " << total << endl;
        cout << "A: " << a << ", E: " << e << ", I: " << i << ", O: " << o << ", U: " << u << endl;

        // Find highest count
        int maxVal = a;
        char bestVowel = 'A';

        if (e > maxVal) { maxVal = e; bestVowel = 'E'; }
        if (i > maxVal) { maxVal = i; bestVowel = 'I'; }
        if (o > maxVal) { maxVal = o; bestVowel = 'O'; }
        if (u > maxVal) { maxVal = u; bestVowel = 'U'; }

        if (total > 0)
            cout << "Vowel with highest count: " << bestVowel << " (" << maxVal << ")" << endl;
    }

    // B) Count Words
    void countWords() {
        int words = 0;
        bool inWord = false;

        for (char c : message) {
            if (isspace(c)) {
                inWord = false;
            } else if (!inWord) {
                inWord = true;
                words++;
            }
        }
        cout << "Total Words: " << words << endl;
    }

    // C) Keyword Search
    void searchKeyword() {
        string keyword;
        cout << "\nEnter a keyword to search for: ";
        cin >> keyword;

        size_t found = message.find(keyword);

        if (found != string::npos) {
            cout << "Keyword '" << keyword << "' found at position: " << found << endl;
        } else {
            cout << "Keyword '" << keyword << "' not found." << endl;
        }
    }
};

int main() {
    ChatAnalyzer chat;
    chat.getMessage();
    chat.analyzeVowels();
    chat.countWords();
    chat.searchKeyword();

    return 0;
}
