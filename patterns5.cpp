#include<iostream>
using namespace std;
//PATTERN 8 combination of pattern 7 and pattern 8
// void pattern7(int n){
//     for(int i=0; i<n; i++){
//         for(int j=0; j<n-i-1; j++){
//             cout<<" ";
//         }
//         for(int j=0; j<2*i+1; j++){
//             cout<<"*";
//         }
//          for(int j=0; j<n-i-1; j++){
//             cout<<" ";
//         }
//         cout<<endl;
//     }
// }
// void pattern8(int n){
//     for(int i=0; i<n; i++){
//         for(int j=0; j<i; j++){
//             cout<<" ";
//         }
//         for(int j=0; j<2*n - (2*i + 1); j++){
//             cout<<"*";
//         }
//          for(int j=0; j<i; j++){
//             cout<<" ";
//         }
//         cout<<endl;
//     }
// }
// int main(){
//     int n;
//     cin >> n;
//     pattern7(n);
//     pattern8(n);
//     cout<<endl;
//         cin >> n;
//         pattern8(n);
//         return 0;
// }
void pattern10(int n){
    for(int i=1; i,2*n-1; i++){
        int stars = i;
        if(i>n){
            stars = 2*n - i;
        }
        for(int j=1; j<=stars; j++){
            cout<<"*";
        }
        cout<<endl;

    }
}
int main(){
    int n;
    cin>>n;
    pattern10(n);
    return 0;

}
