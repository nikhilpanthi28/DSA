#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number of rows: ";
    cin>>n;
    for(int i=2*n;i>0;i-=2){
        for(int j=1;j<i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}