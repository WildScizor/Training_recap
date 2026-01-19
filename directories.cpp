//print directories with position pattern

#include <iostream>
#include <string>
using namespace std;

void recursion(string nums[], int n, int i){
    if (i == n)
        return;

    for(int j = 0; j < i; j++){
        cout << "   ";
    }
    cout << "|->" << (nums[i]) << endl;
    return recursion(nums, n, i + 1);
}

int main()
{
    string nums[] = {"array", "hashmap", "LinkedList", "Recursion", "Stack", "TwoPointer", "SlidingWindow"};
    int n = sizeof(nums)/sizeof(nums[0]);
    recursion(nums, n, 0);
    cout << endl << "EOF";
    return 0;
}