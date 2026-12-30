#pragma once
#include "header.h"
#include <iostream>
using namespace std;

class MaxHeap{
private:
  int capacity = 0;
  MultiValue* heap;
  int lchild;
  int rchild;
  int parent;
  int size = 0;
public:
  MaxHeap(int cap) : capacity(cap), heap(new MultiValue[cap]) {}

    ~MaxHeap() {
        delete[] heap; 
    }
  int get_Lchild(int i){
    return 2*i + 2;
  }
  int get_Rchild(int i){
    return 2*i+ 1;
  }
  int get_parent(int i){
    return (i-1)/2;
  }
   void swap(int i, int j){

    heap[i],heap[j]= heap[j],heap[i];

   }
  
  void heapify_up(int i){
    parent = get_parent(i);
    while(i!=0 && heap[parent]<heap[i]){
      swap(parent,i);
      i = parent;
      parent = get_parent(i);
   }

  }
  void heapify_down(int i){
    lchild = get_Lchild(i);
    rchild = get_Rchild(i);
    int index= -1;
    while(( rchild<size && heap[i]<heap[rchild])  || (lchild<size && heap[i]<heap[lchild])){
    index = i;
    if (rchild<size && heap[index]<heap[rchild]){
      index = rchild;

    }
    if ((lchild<size && heap[index]<heap[lchild])){
      index = lchild;
    }
    swap(i, index);
    i = index;
    lchild = get_Lchild(i);
    rchild = get_Rchild(i);
    }
  }
  void insert(const MultiValue& data){
  if (size < capacity){
    heap[size] = data;
    heapify_up(size);
    size++;
  }else {cout<<"The heap is full"<<endl;return;}
    return;
  }
  MultiValue delete_node(){
    if (size == 0){
      cout<< "The heap is empty: the returned value is a flag."<<endl;
      return -1;
    }else{
      MultiValue max = heap[0];
      heap[0] = heap[size-1];
      size--;
      heapify_down(0);
      return max;
    }
    
  }
  void display() {
    if (size == 0) {
        cout << "The heap is empty." << endl;
        return;
    }
    for (int i = 0; i < size; i++) {
        std::visit([](const auto& val) {
            cout << val << " ";
        }, heap[i]);
    }
    cout << endl;
}

};
class MinHeap{
  private:
  MultiValue data;
  int capacity = 0;
  MultiValue* heap;
  int lchild;
  int rchild;
  int parent;
  int size = 0;
public:
  MinHeap(int cap) : capacity(cap), heap(new MultiValue[cap]) {}

    ~MinHeap() {
        delete[] heap; 
    }
  int get_Lchild(int i){
    return 2*i + 1;
  }
  int get_Rchild(int i){
    return 2*i+ 2;
  }
  int get_parent(int i){
    return (i-1)/2;
  }
   void swap(int i, int j){
    MultiValue temp= heap[i];
    heap[i] = heap[j];
    heap[j] = temp;
   }
  
  void heapify_up(int i){
    parent = get_parent(i);
    while(i!=0 && heap[parent]>heap[i]){
      swap(parent,i);
      i = parent;
      parent = get_parent(i);
   }

  }
  void heapify_down(int i){
    lchild = get_Lchild(i);
    rchild = get_Rchild(i);
    int index= -1;
    while(( rchild<size && heap[i]>heap[rchild])  || (lchild<size && heap[i]>heap[lchild])){
    index = i;
    if (rchild<size && heap[index]>heap[rchild]){
      index = rchild;

    }
    if ((lchild<size && heap[index]>heap[lchild])){
      index = lchild;
    }
    swap(i, index);
    i = index;
    lchild = get_Lchild(i);
    rchild = get_Rchild(i);
    }
  }
  void insert(const MultiValue& data){
  if (size < capacity){
    heap[size] = data;
    heapify_up(size);
    size++;
  }else {cout<<"The heap is full"<<endl;return;}
    return;
  }
  MultiValue delete_node(){
    if (size == 0){
      cout<< "The heap is empty: the returned value is a flag."<<endl;
      return -1;
    }else{
      MultiValue max = heap[0];
      heap[0] = heap[size-1];
      size--;
      heapify_down(0);
      return max;
    }
    
  }
  void display() {
    if (size == 0) {
        cout << "The heap is empty." << endl;
        return;
    }
    for (int i = 0; i < size; i++) {
        std::visit([](const auto& val) {
            cout << val << " ";
        }, heap[i]);
    }
    cout << endl;
}

};