#include <iostream>
#include <string>
#include <cstring> // For strlen()

using namespace std;

// Class A using std::string
class A {
    string str;
public:
    A(string s) : str(s) {}

    void isPalindrome() {
        bool match = true;
        int n = str.length();
        for (int i = 0; i < n / 2; i++) {
            if (str[i] != str[n - 1 - i]) {
                match = false;
                break;
            }
        }
        cout << "Class A (string): \"" << str << "\" is " 
             << (match ? "a Palindrome" : "NOT a Palindrome") << endl;
    }
};

// Class B using character array
class B {
    char arr[100];
public:
    B(const char s[]) {
        strcpy(arr, s); // Copying the input into the internal array
    }

    void isPalindrome() {
        bool match = true;
        int n = strlen(arr);
        for (int i = 0; i < n / 2; i++) {
            if (arr[i] != arr[n - 1 - i]) {
                match = false;
                break;
            }
        }
        cout << "Class B (char array): \"" << arr << "\" is " 
             << (match ? "a Palindrome" : "NOT a Palindrome") << endl;
    }
};

int main() {
    // Initialising objects using constructors
    A objA("radar");
    B objB("hello");

    objA.isPalindrome();
    objB.isPalindrome();

    return 0;
}
