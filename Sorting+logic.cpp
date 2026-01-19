//Given an array, return the second largest element.

#include <iostream>
using namespace std;

int main()
{   
    int arr[] = {10, 7, 20, 8};
    int n = sizeof(arr)/sizeof(arr[0]);
    int max = 0;
    int secondMax = 0;
    for (int i = 0; i < n; i++){
        if(max < arr[i]){
            secondMax = max;
            max = arr[i];
        }
        else if (arr[i] > secondMax && arr[i] != max) {
            secondMax = arr[i];
        }
    }
    cout << secondMax;
    return 0;
}