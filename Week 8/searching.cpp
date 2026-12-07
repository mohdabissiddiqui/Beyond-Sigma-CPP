#include <iostream>
using namespace std;

int main(){
    // Linear Search

// Problem : find 32 in the array and print its index 
int arr[5] = {20,15,32,40,54};
int n = sizeof(arr)/sizeof(arr[0]);
int target = 2;
int negative = -1;
for(int i = 0;i<n;i++){
   if(arr[i]==32){
   cout <<  target << endl;
   break;   
   } else{
    cout << negative << endl;
   }
}
    return 0;
}