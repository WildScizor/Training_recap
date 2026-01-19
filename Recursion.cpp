//recursive function to calculate sum of digits with o(n) complexity.

#include <iostream>
#include <string>
//#include <vector>
using namespace std;

//int recursion(vector<int>& nums, int i) {
  int recursion(int nums[], int n, int i){
    if (i == n){
        return 0;
    }
    return nums[i] + recursion(nums, n, i + 1);
}

int main() {
//  vector<int> nums = {1, 2, 3, 4,5,6,7,8,9};
    int nums[] = {1, 2, 3, 4, 5};
    int n = sizeof(nums)/sizeof(nums[0]);
    for(int i = 0; i < n; i++){
        for(int j = 1; j < i + 1; j++){
        cout << "->";
        }
        cout << recursion(nums, n, 0) << endl;
    }
    return 0;
}
// without vector (done)

// Create lot of drectories within directories and display the list of files and directories in recursive manner.  
//Towards the end once all excercises and home works over
    //:refer to: directories.cpp