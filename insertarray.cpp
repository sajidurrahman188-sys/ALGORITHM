#include<iostream>
using namespace std;
int a[100000];
int main (){
   int len;
   cin>>len;
   for(int i=0;i<len;i++){
    cin>>a[i];
   }
   int index,value;
   cin>>index>>value;
   len++;
   for(int i=len-1;i>=index;i--){
     a[i+1]=a[i];
   }
   a[index]=value;
   for(int i=0;i<len;i++){
    cout<<a[i]<<" ";
   }
}