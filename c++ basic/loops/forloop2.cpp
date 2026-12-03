// display ap 4,7,10,13....with the help of second variable


// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//      cout<<"enter n : ";
//      cin>>n;
//      int a = 4;
//      for(int i=4;i<=n+3;i++){
//        cout<<a<<" ";
//          a+=3;
//      }
// }

// display ap - 1,2,4,8,16... upto n terms

// #include<iostream>
// using namespace std;
// int main(){
//    int n ;
//    cout<<"enter n: ";
//    cin>>n;
//    int a =1;
//    for(int i =1;i<=n;i++){
//       cout<<a<<" ";
//       a*=2;
//    }

// }



// display ap - 3,12,48,192.. upto n terms


// #include<iostream>
// using namespace std;
// int main(){
//    int n ;
//    cout<<"enter n: ";
//    cin>>n;
//    int a =3;
//    for(int i =1;i<=n;i++){
//       cout<<a<<" ";
//       a*=4;
//    }
// }

// display the highest factor of n expect n itself

// #include<iostream>
// using namespace std;
// int main(){
//    int n ;
//    cout<<"enter n: ";
//    cin>>n;
//    for(int i = 1;i<=n/2;i++){
//       if((n/2)%i==0 and (n/2==i) ){
//          cout<<i<<" ";
//       }
//    }
// }

// or
// agr kisi n ka 1 or n k alwa extra factor hai to wo number composite hai
#include<iostream>
using namespace std;
int main(){
   int n ;
   cout<<"enter n: ";
   cin>>n;
   bool isPrime = true;
      for(int i = 2;i<=n/2;i++){
         if(n%i==0){
            cout<<" this is composite number";
            isPrime = false;
            break;
         }
         if(n==1){cout<<"neitrher prime not composite";}
          else if(isPrime == true){
            cout<<"this is prime number";  
         }
            else{
               cout<<"this is composite number";
            }
   }
 
   }


