#include <iostream>
using namespace std;

// void abc(int n){
//     if(n==1){
//         cout<<"1"<<endl;
//         return;
//     }
//     cout << n<<" ";
//     abc(n-1);
// }

// int factorial(int n){
//     if(n==0){
//         return 1;

//     }
//     return n * factorial(n-1);
// }

// int sumNum(int n){
//     if(n==1){
//         return 1;
//     }
//     return n + sumNum(n-1);
// }

// int main(){
//     // abc(4);
//     cout   << sumNum(5);
// }

// int fab(int n){
//     if(n==0 || n==1){
//         return n;
//     }
//     return fab(n-1)+fab(n-2);
// }
#include <vector>
bool sorted(vector<int>& arr, int n) {
    
    if (n == 0 || n == 1)
        return true;

    if (arr[n - 2] > arr[n - 1])
        return false;

    return sorted(arr, n - 1);
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5};

    cout << sorted(arr, arr.size());

    return 0;
}