 // print the given pattern by using n of rows and column



#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n : ";
    cin>>n;
    for(int i =1;i<=n;i++){
        for(int j=1;j<=n;j++){
           cout<< j ;
        }
        cout<<endl;
    }
}
