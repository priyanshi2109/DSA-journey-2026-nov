
// continue statement matlb step skip karna 

// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=1;i<=10;i++){
//         if(i==5){
//             continue; // 5 ko skip kar do
//         }
//         cout<<i<<" ";
//     }
// }

// print 1 to 100 expect odd numbers using continue statement

#include<iostream>
using namespace std;
int main(){
    for(int i=1;i<=100;i++){
        if(i%2!=0){
            continue;
        }
        cout<<i<<" ";
    }
}