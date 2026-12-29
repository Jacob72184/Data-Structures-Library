#pragma once
#include <iostream>
#include <variant>
#include <string>
using namespace std;


class LinkedList{
private:
    struct Node{
    MultiValue data;
    Node *next = NULL;
    };
    Node *h =NULL;
    
public:
    void atBegin(const MultiValue& data){
        
        Node* n = new Node();
        n->data=data;
        n->next = h;
        h = n;

    }
    void atEnd(const MultiValue& data){
        
        Node* n = new Node();
        n->data=data;
        if ( h == NULL){
            h = n;
            return;
        }
        Node* curr = h;
        while(curr->next){
            curr = curr->next;
        }
        curr->next = n;
    }
    void atPos( int pos, const MultiValue& data){
    
        Node* n = new Node();
        n->data=data;
        if ( h == NULL){
            h = n;
            return;
        }
        int i = 1;
        Node* curr=h;
        Node* temp;
        for ( i; i<pos && curr->next!= NULL;i++){
            temp=curr;
            curr = curr->next;
        }
        if (i<pos){
            cout<<"There is no node found at such position"<<endl;
            return;
        }
        temp->next = n;
        n->next = curr;
    }
    void display() {
    Node* curr = h;
    while (curr != NULL) {
        std::visit([](const auto& val) {
            cout << val;
        }, curr->data);
        cout << " -> ";
        curr = curr->next;
    }
    cout << "NULL" << endl;
}

    void deleteBegin(){
    if (h == NULL) return;
    Node* temp = h->next;
    delete h;
    h = temp;
    }
    void deleteEnd(){
        if (h == NULL)return;
        Node* curr = h;
        Node* temp;
        while(curr->next){
            temp= curr;
            curr = curr->next;
        }
        temp->next = NULL;
        delete curr;
        curr = NULL;

    }
    void deletePos( int pos){
        if (h == NULL)return;
        int i = 1;
        Node* curr = h;
        Node* temp=h;
        for(i;i<pos && curr->next!=NULL; i++){
        temp= curr;
        curr = curr->next;
    }
    if (i<pos){
        cout<<"There is no node found at such position"<<endl;
        return;}
    temp->next = curr->next;
    delete curr;
    curr= NULL;
    }
    void deleteNode(){
    cout<<"1. Delete from beggining\n2. Delete from end\n3. Delete from specific position"<<endl;
            int choice2;
            cin>> choice2;
            if (choice2== 1){
                deleteBegin();

            }else if(choice2 == 2){
                deleteEnd();

            }else if (choice2 == 3){
                int pos1;
                cout<<"Please enter the position you want delete from (must be an integer greater than 0)"<<endl;
                cin>>pos1;
                if (pos1<=0)
                cout<<"Please provide a valid position(Position must be an integer greater than 0)"<<endl;
                else
                deletePos(pos1);
            }
    }

};