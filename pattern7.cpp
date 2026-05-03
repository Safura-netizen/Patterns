#include<iostream>
using namespace std;
// void pattern13(int n){
//     int num = 1;
//     for(int i=1; i<n; i++){
//         for(int j=1; j<=i; j++){
//             int num = num + 1;
//             cout<<num<<" ";
//         }
//         cout<<endl;
// }    }
// int main(){
//     int n;
//     cin>>n;
//     pattern13(n);
//     return 0;
// }
void pattern14(int n){
    for(int i=0; i<n; i++){
        for(char ch = 'A'; ch<='A'+i; ch++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    pattern14(n);
    return 0;
}