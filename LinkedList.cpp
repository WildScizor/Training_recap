#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;

    Node(int data1, Node* next1){
        data = data1;
        next = next1;
    }
};

int main(){
    int arr[] = {2, 3, 5, 7, 9, 11, 16, 18, 18, 21}; // corrected for odd array, now prints middle + 1!
    int n = sizeof(arr) / sizeof(arr[0]);

    Node* y = new Node(arr[0], nullptr);
    Node* i = y;

    for(int j = 1; j < n; j++){
        i->next = new Node(arr[j], nullptr);
        i = i->next;
    }

    Node* left = y;
    Node* right = y;

    while(right != nullptr && right->next != nullptr){
        left = left->next;
        right = right->next->next;
    }

    cout << left->data;
    return 0;
}

