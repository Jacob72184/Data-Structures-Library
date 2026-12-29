#pragma once
#include <iostream>
#include "header.h"
using namespace std;

class Queue{
private:
    
    int rear = -1;
    int max = 10;
    int size = 0;
    MultiValue*  arr = new MultiValue[max];
public:
    int front = -1;
    Queue(int max): max(max){};
    void enqueue(const MultiValue data){

    if ( size == max){
        cout<< "queue is full"<< endl;
        return;
    }
    if (rear == -1){
        front++;
        rear++;
    }
    arr[rear] = data;
    rear++;
    size ++;
    
    if ( rear == max){
        rear = 0;

        return;
    }
    
    
    
}


    int dequeue(){

        if (front == -1) {
            cout <<" the queue is empty"<<endl;
            return -1;
        }
        int temp = get<int>(arr[front]);
        front++;
        size--;
        return temp;
    }



    void display(){
        int i = front;
        cout<<front<<" "<<rear<<endl;
        int count=0;
        do{ 
            int temp = get<int>(arr[i]);
            cout<<temp<<endl;
            if(i==max-1) i = 0;
            else
            i++;
        }while(i!=rear);
            

    }
    
};
