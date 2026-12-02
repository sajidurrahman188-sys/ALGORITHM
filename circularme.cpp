#include<bits/stdc++.h>
using namespace std;

#define mszx 10

class myqueue{

    int q[mszx];
    int front=-1;
    int rear=-1;
    int sz=0;

public:

    void push(int item){

        if((front==0 && rear==mszx-1) || (rear+1==front)){
            cout<<"over\n";
            return;
        }

        if(front==-1)
            front=rear=0;

        else if(rear==mszx-1)
            rear=0;

        else
            rear++;

        q[rear]=item;
        sz++;
    }

    void pop(){

        if(front==-1){
            cout<<"under\n";
            return;
        }

        if(front==rear)
            front=rear=-1;

        else if(front==mszx-1)
            front=0;

        else
            front++;

        sz--;
    }

    int size(){
        return sz;
    }

    int Front(){
        return q[front];
    }
};

int main(){
    myqueue q;
    q.push(20);
    q.push(30);

    while(q.size()){
        cout<<q.Front()<<" ";
        q.pop();
    }
}
    
