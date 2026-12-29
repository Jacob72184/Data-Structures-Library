#pragma once
#include <iostream>
#include "header.h"
using namespace std;


class DoublyLinkedList{
private:
    struct Node{
    MultiValue data;
    Node* prev=NULL;
    Node* next=NULL;
    };
    Node * h= NULL;
    Node *t = NULL;
public:

    void atBegin( const MultiValue& data){
        Node* n = new Node();
        n->data = data;
        if (h==NULL){
            h=n;
            t=n;
            return;
        }
        h->prev=n;
        n->next = h;
        h=n;
    }
    void atEnd(const MultiValue& data){
        Node* n = new Node();
        n->data = data;
        if (h==NULL){
            h=n;
            t=n;
            return;
        }
        while (t->next != NULL){
            t = t->next;
        }
        n->prev = t;
        t->next = n;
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
    void atPos( int pos,const MultiValue& data){
    
        Node* n = new Node();
        n->data = data;
        if (h==NULL){
            h=n;
            t=n;
            return;
        }
        Node* curr= h;
        Node* temp;
        for (int i = 1; i<pos && curr->next != NULL;i++){
            temp = curr;
            curr = curr->next;
        }
        n->next = curr;
        n->prev = temp;
        temp->next = n;
    }
    void deleteBegin(){
        if (h == NULL)return;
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
};