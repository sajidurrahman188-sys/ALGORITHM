#include<bits/stdc++.h>
using namespace std;
class student{
    public:
     string name;
     int cls;
     string sec;
     int id;

};
bool cmp(student l,student r){
    return l.sec>r.sec;
}
int main(){
    int n;
    cin>>n;
    student a[n];
    for(int i=0;i<n;i++){
        cin>> a[i].name >> a[i].cls>>a[i].sec>> a[i].id;
    }
    sort(a,a+n,cmp);
 for(int i=0;i<n;i++){
        cout<< a[i].name <<" " << a[i].cls<<" "<< a[i].sec<<" " <<a[i].id<<endl;
    }
    return 0;
}