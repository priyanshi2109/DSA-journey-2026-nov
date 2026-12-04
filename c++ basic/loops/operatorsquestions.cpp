// count the digits of any number

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter n:";
//     cin>>n;
//     int count=0;
//     while(n>0){
//         count++;
//         n =n/10;
//     }
// cout<<count;
// }

// sum of digits in number


// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter n:";
//     cin>>n;
// int sum=0;
// while(n>0){
//     sum = sum+(n%10);
//     n=n/10;
// }
// cout<<sum;
// }


// sum of even digits in number

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;
int sum=0;
while(n>0){
    int ld = n%10;
    if((ld%2)==0){
        sum = sum+ld;  
    }
    n = n/10;
}
cout<<sum;
}

