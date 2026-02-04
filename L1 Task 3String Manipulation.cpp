
#include <iostream>
#include <cstring>
using namespace std;

// Function to reverse a string
void reverseString(char str[]) {
    int n = strlen(str);
    for (int i = 0; i < n / 2; i++) {
        char temp = str[i];
        str[i] = str[n - i - 1];
        str[n - i - 1] = temp;
    }
}

// Function to count vowels
int countVowels(char str[]) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u') {
            count++;
        }
    }
    return count;
}

// Function to check palindrome
bool isPalindrome(char str[]) {
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {
        if (str[left] != str[right])
            return false;
        left++;
        right--;
    }
    return true;
}

int main() {
    char text[100];

    cout << "Enter a string: ";
    cin.getline(text, 100);

    // Reverse
    char copyText[100];
    strcpy(copyText, text);
    reverseString(copyText);
    cout << "Reversed String: " << copyText << endl;

    // Count vowels
    cout << "Number of vowels: " << countVowels(text) << endl;

    // Palindrome check
    if (isPalindrome(text))
        cout << "The string IS a palindrome.\n";
    else
        cout << "The string is NOT a palindrome.\n";

    return 0;
}