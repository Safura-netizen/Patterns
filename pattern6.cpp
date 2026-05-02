#include <iostream>
using namespace std;    
// void pattern11(int n){
//     int start = 1;
//     for(int i=0; i<=n; i++){
//         if(i%2==0) start = 1;
//         else start = 0;
//         for(int j=0; j<=i; j++){
//             cout<<start<<" ";
//             start = 1 - start;
//         }
//         cout<<endl;
//     }
        
// }
// int main(){
//     int n;
//     cin>>n;
//     pattern11(n);
//     return 0;
// }

void pattern12(int n){
    for(int i = 1; i <= n; i++){
        int space = 2*n - 2*i;
        for(int j = 1; j <=i; j++){
            cout<<j;
        }
        for(int j=1; j<=space; j++){
            cout<<" ";
        }
        for(int j = i; j>=1; j--){
            cout<<j;
        }
        cout<<endl;
        space = 2*n - 2*i;
    }
}
int main(){
    int n;
    cin>>n;
    pattern12(n);
    return 0;
}