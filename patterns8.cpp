#include<iostream>
using namespace std;
// void pattern15(int n){
//     for(int i=0; i<n; i++){
//         for(char ch = 'A'; ch<='A'+(n-i-1); ch++){
//             cout<<ch<<" ";
//         }
//         cout<<endl;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     pattern15(n);
//     return 0;
// }
void pattern16(int n){
    for(int i=0; i<n; i++){
        char ch = 'A' + i;
        for(int j=0; j<=i; j++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    pattern16(n);
    return 0;
}