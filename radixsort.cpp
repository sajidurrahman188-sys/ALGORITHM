#include<bits/stdc++.h>
using namespace std;
void countingsort(int a[],int n,int place){
    int output[n];
    int count[10]={0};
    for(int i=0;i<n;i++){
        count[(a[i]/place)%10]++;
    }
    for(int i=1;i<10;i++){
        count[i]+=count[i-1];
    }
    for(int i=n-1;i>=0;i--){
        output[count[(a[i]/place)%10]-1]=a[i];
        count[(a[i]/place)%10]--;
    }
    for(int i=0;i<n;i++){
        a[i]=output[i];
    }
}
void radixsort(int a[],int n){
    int max=a[0];
    for(int i=0;i<n;i++){
        if(a[i]>max){
            max=a[i];
        }
    }
    for(int place=1;max/place>0;place*=10){
        countingsort(a,n,place);
    }
}
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    radixsort(a,n);
     for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
}