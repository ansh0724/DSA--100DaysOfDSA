#include <iostream>
using namespace std;
int main(){
    int n= 17;
    for(int i =2;i*i <=n;i++){
        if(n%i == 0){
            cout<<"N is Prime";
            break;
        }else{
            cout << "fuck off bitch";
        }
    }
}
