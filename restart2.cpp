#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<vector<int>> mat={{1,3,5,7},{10,11,16,20},{23,30,34,36}};
    int target = 34,m=mat.size(),n=mat[0].size();

    for(int i =0;i<m;i++){
        if(target >= mat[i][0] && target<=mat[i][n-1]){
            for(int j = 0;j<n;j++){
                if(target == mat[i][j]){
                    cout << i+1<<","<<j+1<<endl;
                }
            }
        }
    }
}