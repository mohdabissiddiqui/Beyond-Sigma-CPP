#include <iostream>
using namespace std;

int main(){
    // Array in C++
   // int age[4]; // Array Decleretion
    // Array Initialization
    // age[0] = 16;
    // age[1] = 17;
    // age[2] = 18;
    // age[3] = 20;

    // Priting  Values of Array
    // for(int i = 0; i<4;i++){
    //     cout << age[i] << endl;
    // }
   
    // Array Traversal
    // int size;
    // cin >> size;
    // int arr[size];
    // for(int i = 0;i<size;i++){
    //     cin >> arr[i];
    // }
    // for(int j = 0;j<4;j++){
    //   cout << arr[j] << endl;
    // }

    // Array Decleration & Initializatiion
    // int arr[5] = {1,2,3,4,5};
    // cout << arr[3] << endl;

    // Size of Array And Number of Elements
    int arr[] = {1,2,3,4,5};
    // Size of Array
    cout << sizeof(arr) << endl;
    // Number of Elements
    cout << sizeof(arr)/sizeof(arr[0])  << endl;
    return 0;
}