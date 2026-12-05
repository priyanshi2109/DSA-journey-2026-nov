// print reverse of a given number




// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter n: ";
//     cin>>n;
// int sum=0;
// int reverse = 0;
// while(n>0){
//     int ld = n%10;
//      reverse = sum *10 + ld;
//   sum =sum*10+ ld;
//   n = n/10;
// }
// cout<<reverse;
// }



#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;
int r= 0;
while(n>0){
    int ld = n%10;
    r=r*10;
    r=r+ld;
  n = n/10;
}
cout<<r;
}


