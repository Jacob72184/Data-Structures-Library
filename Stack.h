#pragma once
#include "header.h"
#include <iostream>
#include <cmath>
using namespace std;

class Stack{
private:
    struct Node{
    MultiValue data;
    Node *prev=nullptr;
    };
    Node * top = NULL;
public:
    void push(const MultiValue& data){
    Node* nn = new Node();
    nn->data = data;
    
    if(top == nullptr){  
        top = nn;
    }else{
        nn->prev = top;
        top = nn;
    }
    
    }
Node* pop(){
    if (top == nullptr){
        cout<<"The stack is empty"<<endl;
        return top;
    }
    Node* temp;
    temp = top;
    top = top->prev;
    return temp;
}
Node* peek(){
    if (top == nullptr){
        cout<< "The stack is empty"<<endl;
        return top;
    }
    
    return top;
}
void display() {
    cout<<"======== stack ========"<<endl;
    if (top == nullptr) {
        cout << "Stack is empty\n";
        return;
    }

    Node* curr = top;
    while (curr != NULL) {
        std::visit([](const auto& val) {
            cout << val;
        }, curr->data);
        cout << " -> ";
        curr = curr->prev;
    }
}
float postfix_eval(string s){
    for(char i : s){


        if (i>47 && i<58)push(i-48);
        else if (i == ' ') continue;

        else if (i == '+'){
         int temp = get<int>(pop()->data);
         push(temp+get<int>(pop()->data));
        }
        else if (i == '-'){
         int temp = get<int>(pop()->data);
         push(get<int>(pop()->data)-temp );
        }
        else if (i == '*'){
         int temp = get<int>(pop()->data);
         push(temp*get<int>(pop()->data));
        }
        else if (i == '/'){
         int temp = get<int>(pop()->data);
         push(get<int>(pop()->data)/temp);
        }else if (i == '~'){
         int temp = get<int>(pop()->data);
         push(temp* -1);
        }else if (i == '^'){
         int temp = get<int>(pop()->data);
         push(int(std::pow(get<int>(pop()->data),temp)));
        }
        
    }

    return get<int>(pop()->data);
}
string infix_to_posfix( string s){
    string out = "";
    int count= 0;
    for (char i:s){
        count++;
      
        if (i>47 && i <58){
            out+=i;
        }else if(i == '('){
            push(i);
            
        }else if(i ==')'){
            char x = get<char>(pop()->data);
            //cout<<x<<endl;
            while(x!='('){
                out += x;
                
                x = get<char>(pop()->data);
                
                
            }
            if (top == NULL)
            cout<<"true";
        }
        else if (top!=NULL&& get<char>(top->data)!='('){
            if ((i == '+' || i == '-'||i=='*'||i=='/') && precedence(get<char>(top->data))>=precedence(i)){
                out += get<char>(pop()->data);
                push(i);
                }else push(i);
            
        }else push(i);
        //cout<<count<<top->data<<out<<endl;
       
    }
    while( top!=nullptr){
           out += get<char>(pop()->data);
       }
     //((7+3)*((2-1)*8)/2)  
    return out;
}
int precedence(char c){
    if(c == '*' || c == '/') return 42;
    else if (c == '+'|| c=='-') return 40;
    else if (c == '^') return 94;
    else if (c == '~') return 126;
    else return 47;
    
}

};