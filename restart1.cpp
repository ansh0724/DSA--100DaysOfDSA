#include <iostream>
using namespace std;
int main(){
    // int n= 17;
    // for(int i =2;i*i <=n;i++){
    //     if(n%i == 0){
    //         cout<<"N is Prime";
    //         break;
    //     }else{
    //         cout << "fuck off bitch";
    //     }
    // }
    int matrix[4][4] ={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    int rows= 4;
    int cols= 4;
    // int num =6;
    // for(int i = 0;i<rows;i++){
    //     for(int j=0;j<cols;j++){
    //         if(num == matrix[i][j]){
    //             cout << i<<","<<j<<endl;
    //         }
    //     }
    // }
    
    int totalDiaSum =0;
    for(int i = 0;i<rows;i++){
        for(int j=0;j<cols;j++){
            if(i==j){
                totalDiaSum += matrix[i][j];
            }else if (j==cols-1-i)
            {
                totalDiaSum+=matrix[i][j];
            }
            
        }
    }
    

    cout << totalDiaSum;
    
}
