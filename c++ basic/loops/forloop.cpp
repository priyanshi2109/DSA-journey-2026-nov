// for loop 

// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=1;i<=10;i++){
//         cout<<i<<endl;
//     }
// }


// print hello world n times as take n input as user

// #include<iostream>
// using namespace std;
// int main(){
//     int n ;
//     cout<<"enter n :";
//     cin>>n;
//     for(int i = 1; i <=n;i++){
//         cout<<"hello world"<<endl;
//     }
// }


// print numbers from 1 to n 

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
//   for(int i = 1; i<=n; i++){
//     cout<<i<<endl;
//   }
// }

// print all the even numbers from 1 to 100

// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=1;i<=100;i++){
//     if(i%2==0){
//         cout<<i<<endl;
//     }
//     }
// }

// or 

// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=2;i<=100;i+=2){
//         cout<<i<<" ";
//     }
// }

// print the table of 19 

// #include<iostream>
// using namespace std;
// int main(){
//     for(int i =19;i<=19*10;i+=19){
//         cout<<i<<endl;
//     }
// }

// display ap - 1,3 ,5,7,9... for n terms

// #include<iostream>
// using namespace std;
// int main(){
//     int n ; 
//     cout<<"enter n: ";
//     cin>>n;
//     for(int i=1;i<=n+(n-1);i+=2){
//         cout<<i<<" ";
//     }
// }

// display ap - 4,7,10,13.... upto n terms 
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
//     for(int i=4;i<=3*n+1;i+=3){
//         cout<<i<<" ";
//     }
// }

// with the help of second variable

#include<iostream>
using namespace std;
int main(){
    int n;
     cout<<"enter n : ";
     cin>>n;
     int a = 4;
     for(int i=4;i<=n;i++){
        a = a+3;
     }
}