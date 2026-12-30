// #include <iostream>
// #include <vector>
// using namespace std;
// // void printNum(int n){
// //     if(n == 1){
// //         cout << "1"<<"";
// //         return;
// //     }
// //     cout << n<<" ";
// //     printNum(n-1);

// // }

// // int factorial(int n){
// //     if(n <=1){
// //         return 1;
// //     }
// //     return n*factorial(n-1);
// // }

// // int sum(int n){
// //     if(n == 1){
// //         return 1;
// //     }
// //     return n + sum(n-1);
// // }

// // int fibonacci(int n){
// //     if(n == 0){
// //         // cout << 0<<" ";
// //         return 0;
// //     }
// //     if(n == 1){
// //         // cout << 0<<" ";
// //         return 1;
// //     }
    
// //     return fibonacci(n-1)+ fibonacci(n-2);
// // }

// // bool isSorted(vector<int>& arr, int index){
// //     if(index >= arr.size()-1){
// //         return true;
// //     }

// //     if(arr[index] > arr[index+1]){
// //         return false;
// //     }
// //     return isSorted(arr, index+1);
// // }

// int binary(vector<int> arr, int target){
//     // int mid = arr.size()/2;
//     int left = 0;
//     int right = arr.size()-1;

//     while(left <= right){
//         int mid = left + (right - left)/2;
//         if(arr[mid] == target){
//             return mid;
//         }
//         if(arr[mid] < target){
//             left = mid+1;
//         }
//         if(arr[mid] > target){
//             right = mid-1;
//         }
//     }
//     return -1;

// }

// int main(){
//     // printNum(5);
//     // cout << factorial(5)<<" ";
//     // cout << sum(10)<<" ";
//     // int n =6;
//     // for(int i =0;i < 6;i++){

//     //     cout << fibonacci(i)<<" ";
//     // }
//     // vector<int> arr= {1,2,4,1,9};
//     // if(isSorted(arr,0)){
//     //     cout << "Sorted"<<endl;
//     // }else{
//     //     cout <<" not sorted"<< endl;
//     // }
//     vector<int> arr = {2,5,8,12,16,23,38,56};
//     int target = 23;
//     int result = binary(arr,target);

//     cout << result<<endl;

    
// }

// void printSubsets(vector<int>& arr, int index, vector<int>& current){
//     //base case
//     if(index == arr.size()){
//         cout << "[";
//         for(int x : current){
//             cout << x<<" ";
//         }
//         cout <<"]"<<endl;
//     }

//     //choice 1
//     current.push_back(arr[index]);
//     printSubsets(arr,index+1,current);

//     current.pop_back();
// }

// int main(){
//     vector<int> arr = {1,2,3};

// }
 



