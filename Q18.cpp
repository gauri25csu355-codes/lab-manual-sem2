#include <iostream>
using namespace std;

int main() {
    string id;
    cin >> id;

    int left = 0;
    int right = id.length() - 1;
    bool isPalindrome = true;

    while (left < right) {
        if (id[left] != id[right]) {
            isPalindrome = false;
            break;
        }
        left++;
        right--;
    }

    if (isPalindrome)
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}