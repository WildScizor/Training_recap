//given an array find two numbers whose sum = target (two sum basically)

#include <iostream>
//#include <vector> //  Excercise = rewrite with pure logic  - no vector
using namespace std;

//vector<int> TwoSum(vector<int>& nums, int target){
bool TwoSum(int nums[], int target, int n, int& x, int& y){
        for (int i = 0; i < n; i++){
            for (int j = i + 1; j < n; j++){
                if (nums[i] + nums[j] == target){
                    x = i;
                    y = j;
                    return true;
                }
            }
        }
        return false;
    }

int main(){
    int nums[] = {2 , 11 , 7 , 15};
    int n = sizeof(nums)/sizeof(nums[0]);
    int target = 9;
    int x, y;
    if (TwoSum(nums, target, n, x, y)){
    cout << nums[x]  << "," << nums[y] << endl;
    }
    return 0;
}