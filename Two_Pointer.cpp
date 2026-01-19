// Reverse a string using the Two Pointer approach
#include <iostream>
#include <string>
using namespace std;

string TwoPointer(){
//  string s = "interview~"; //take input any string and then reverse + string length should not be more than 12 alphabets only. + Do this without pointers too.
    string s(12, ' '); // 12 char string/custom input/no ptr (done)
    cin >> s;
        int left = 0;
        int right = s.size() - 1;

        while(left < right){
            int temp = s[left];
            s[left] = s[right];
            s[right] = temp;
            left++;
            right--;
        }
    return s;
}

int main(){
    string s;
    cout << TwoPointer();
    return 0;
}