#include<bits/stdc++.h>
using namespace std;
class Queue{
#define MSZ 10
int front=-1;
int rear=-1;
int q[MSZ];
public:
void push(int item){
    if(rear==MSZ-1){
        cout<<"overflow";
        return;
    }
    if(front==-1){
        front++;
    }
    q[++rear]=item;
}
void pop(){
    if(front==-1){
        cout<<"underflow";
    }
    if(front==rear){
        front=rear=-1;
    }
    else{
        front++;
    }
}
int Front(){
     return q[front];
}
int Size(){
    if(front==-1){
        return 0;
    }
    else{
     return  rear-front+1;
    }
}
};
int main(){
 Queue q;
 q.push(5);
  q.push(15);
  while(q.Size()!=0){
    cout<<q.Front();
   q.pop();
  }
}
