 // print the given pattern by using n of rows and column

//  1234
//  1234
//  1234
//  1234

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
//     for(int i =1;i<=n;i++){
//         for(int j=1;j<=n;j++){
//            cout<< j ;
//         }
//         cout<<endl;
//     }
// }


// print the given pattern

// 1 1 1 1
// 2 2 2 2 
// 3 3 3 3
// 4 4 4 4

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
//     for(int i =1;i<=n;i++){
//         for(int j=1;j<=n;j++){
//            cout<< i<<' ';
//         }
//         cout<<endl;
//     }
// }

// print the given pattern'
// A B C D
// A B C D
// A B C D
// A B C D

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
//     for(int i =1;i<=n;i++){
//         for(int j=65;j<=65+(n-1);j++){
//             char ch = (char)j;
//            cout<< ch<<' ';
//         }
//         cout<<endl;
//     }
// }

// print the given pattern

// AAAA
// BBBB
// CCCC
// DDDD


// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
//     for(int i =1;i<=n;i++){
//         for(int j=65;j<=65+(n-1);j++){
//             char ch = (char)(i+64);
//            cout<< ch<<' ';
//         }
//         cout<<endl;
//     }
// }
// print the given pattern 
// a b c d 
// a b c d
// a b c d
// a b c d

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n : ";
    cin>>n;
    for(int i =1;i<=n;i++){
        for(int j=97;j<=97+(n-1);j++){
            char ch = (char)j;
           cout<< ch<<' ';
        }
        cout<<endl;
    }
}
