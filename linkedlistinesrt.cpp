#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int val;
    node*next;
    node(int val){
        this->val=val;
        this->next=NULL;
    }
};
void insertfirst(node*&head,int item){
    node* newnode=new node(item);
    newnode->next=head;
    head=newnode;
}
void print(node*head){
    node*tmp=head;
    while(tmp!=NULL){
        cout<<tmp->val<<" ";
        tmp=tmp->next;
    }
}
int main(){
   node*head=new node(10);
   node*a=new node(20);
   node*b=new node(30);
   head->next=a;
   a->next=b;
    insertfirst(head,200);
    print(head);
}
//void delete at head(node*&head)
node* delete node=head;
head=head.next;

delete deletenode;