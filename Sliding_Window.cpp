// Given an array and a number k, find the maximum sum of any subarray of size k.
//solved with o(n) as brute force exceeds time limit and shows inaccuracy
#include <iostream>
using namespace std;

int sub(int k) {
    int nums[] = {1, 2, 3, 4, 5};
    int n = 5;

    int window = 0;

    for (int i = 0; i < k; i++) {
        window += nums[i];
    }

    int Sum = window;

    for (int i = k; i < n; i++) {
        window += nums[i];
        window -= nums[i - k];
        Sum = max(Sum, window);
    }

    return Sum;
}

int main() {
    int k, n = 5;
    int nums[] = {1, 2, 3, 4, 5};
    cin >> k;

    for (int i = 0; i <= n - k; i++) {
        cout << "[ ";
        for (int j = i; j < i + k; j++) {
            cout << nums[j] << " ";
        }
        cout << "]" << endl;
    }

    cout << sub(k) << endl;
    return 0;
}
