//Frequency Counting: find the first character that appears only once.
#include <iostream>
#include <string>
//#include <unordered_map>
using namespace std;

int main(){
    string s = "swiss";
//  unordered_map<char, int> freq; // do this without function - pure logic
    int freq[256] = {0}; // changed to ASCII 
    for(char c : s){
        freq[c]++;
    }
    for(char c : s){
        if(freq[c] == 1) {
        cout << c << endl;
        return 0;
        }
    }
    return 0;
} 