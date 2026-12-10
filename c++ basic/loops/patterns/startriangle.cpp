// *
// * * 
// * * * 
// * * * * 


// #include<iostream>
// using namespace std;
// int main(){
//     int n ;
//     cout<< " enter n : ";
//     cin>>n;
//     for(int i = 1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<" * "<<" ";
//         }
//         cout<<endl;
//     }
    
   
// }

// print the given pattern

// 1
// 1 2 
// 1 2 3 
// 1 2 3 4


// #include<iostream>
// using namespace std;
// int main(){
//     int n ;
//     cout<< " enter n : ";
//     cin>>n;
//     for(int i = 1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<< j <<" ";
//         }
//         cout<<endl;
//     }
    
   
// }


// print the given pattern

// A 
// A B 
// A B C 
// A B C D



// #include<iostream>
// using namespace std;
// int main(){
//     int n ;
//     cout<< " enter n : ";
//     cin>>n;
//     for(int i = 1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<(char)(j+64 )<<" ";
//         }
//         cout<<endl;
//     }
    
   
// }


// print the given pattern

// 1
// 2 2 
// 3 3 3 
// 4 4 4 4 

// #include<iostream>
// using namespace std;
// int main(){
//     int n ;
//     cout<< " enter n : ";
//     cin>>n;
//     for(int i = 1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<i<<" ";
//         }
//         cout<<endl;
//     }
// }


// print the given pattern

// 1
// A B 
// 1 2 3 
// A B C D

#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<< " enter n : ";
    cin>>n;
    for(int i = 1;i<=n;i++){
        for(int j =1;j<=i;j++ ){
            if(i%2==0){
                cout<<(char)(j+64)<<" ";
            }
            else{
                cout<<j<<" ";
            }
    
        
        }
        cout<<endl;
    }
}


