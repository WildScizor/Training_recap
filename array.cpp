//Given an array count how many elements are STRICTLY GREATER THAN AVERAGE of the array
#include <iostream>
using namespace std;

int main(){
int nums[5]; //consider the exception handling .. eliminate non numeric 
int n = sizeof(nums)/sizeof(nums[0]);
cout << "enter array elements line by line" << endl;
for(int i = 0; i < n; i++){
    if(!(cin>>nums[i])){
        cout << "invalid input" << endl; 
        return 0;
    }
}

int sum = 0, count = 0;
    for(int i = 0; i < n; i++){
        sum += nums[i];
    }
    int avg;
    for(int i = 0; i < n; i++){
        avg = sum / n;
        if(nums[i] > avg)
        count++;
    }

    

    cout << "avg = " << avg << endl;
    cout << "count = " << count;
    return 0;
}

//fixes:
//Only integer array elements available. 
//Any other element would end the program immediately!