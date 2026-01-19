// To print the longest word in a sentence

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    string current = "";
    string longest = "";

    for(char c : s){
        if (c != ' '){
            current += c;
        } else {
            if(current.length() > longest.length()){
                longest = current;
            }
            current = "";
        }
    }

    cout << longest;
    return 0;
}
