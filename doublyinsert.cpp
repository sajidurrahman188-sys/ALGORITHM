#include<bits/stdc++.h>
using namespace std;
class node{
   public:
   int val;
   node*next;
   node*prev;
   node(int val){
    this->val=val;
    this->next=NULL;
    this->prev=NULL;
   }
};
 void insert(node*&head,int val){
   node*newnode=new node(val);
   newnode->next=head;
   head->prev=newnode;
   head=newnode;
 }
 void print(node*head){
     node*temp=head;
     while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
     }
 }
int main (){
   node*head=new node(10);
   node*a=new node(20);
   node*tail=new node(30);
   head->next=a;
   a->prev=head;
   a->next=tail;
   tail->prev=a;
    insert(head,100);
    insert(head,5000);
    print(head);
}

