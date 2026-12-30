#include <iostream>
#include "header.h"
#include "DoublyLinkedList.h"
#include "LinkedList.h"
#include "heap.h"

#include "Queue.h"
#include "Stack.h"
using namespace std;
void LL_menu();
void DLL_menu();
void S_menu();
void Q_menu();
void H_menu();
int main() {
    int choice = 0;

    while (choice != 6) {
        cout << "\n--- Data Structures Main Menu ---\n";
        cout << "1. Singly Linked List\n";
        cout << "2. Doubly Linked List\n";
        cout << "3. Queue\n";
        cout << "4. Stack\n";
        cout << "5. Heap\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                LL_menu();
                break;
            case 2:
                DLL_menu();
                break;
            case 3:
                Q_menu();
                break;
            case 4:
                S_menu();
                break;
            case 5:
                H_menu();
                break;
            case 6:
                cout << "Exiting program. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Please enter a number between 1 and 6." << endl;
                break;
        }
    }

    return 0;
}


void LL_menu(){
LinkedList list;
int choice1 = 0;
while(true){
    int data;
    int choice;
    int pos;
    
    
    cout<<"1. Add node\n2. Display list \n3. Delete\n4. Quit"<<endl;
    std::cin>>choice1;
    if(choice1 == 1){
        cout<<"Enter data"<<endl;
    
    
    std::cin>>data;

    cout<<"1. To enter at the beggining\n2. To enter at the end\n3. Or to enter at the position you want"<<endl;
    std::cin>>choice;

    if(choice == 1){
           list.atBegin(data);
        
    }else if (choice == 2){
        
        list.atEnd(data);
    }
    else if (choice == 3){
        cout<< "Enter the position you want to add the node"<<endl;
        cin>>pos;
        list.atPos(pos,data);
    }
    else{cout<<"Enter  a valid choice "<<endl;}

    }else if(choice1==2){
        list.display();
        continue;

    }else if(choice1 == 3){
        list.deleteNode();
        continue;
    }
    else if (choice1== 4){
        break;
    }
    
}
return;
}
void DLL_menu(){
    DoublyLinkedList list;
    int choice1;
    int data;
    int pos;
    while(true){
        int choice;
        cout<<"1. Add node\n2. Display\n3. Quit"<<endl;
        cin>>choice1;
        if (choice1==1){
            cout<<"Enter data"<<endl;
            cin>>data;
            cout<<"1. To enter at the beggining\n2. To enter at the end\n3. Or to enter at the position you want"<<endl;
            cin>>choice;
            if (choice==1){
                list.atBegin(data);
            }else if (choice == 2){
                list.atEnd(data);
            }else if (choice == 3){
                cout<<"Enter the position you want"<<endl;
                cin>>pos;
                list.atPos(pos, data);
            }
        }else if (choice1==2){
            list.display();
            continue;
        }else if (choice1==3){
            break;
        }else cout << " Enter  valid choice (0-3 integer)"<<endl;

}
 return;
}
void Q_menu(){
    int choice = 0;
    int max = 0;
    cout<<"Enter the maximum capacity of the queue you want to create"<<endl;
    cin>>max;
    Queue queue(max);
    
    while( choice != 4){
            cout<<"1.Enqueue\n2. Dequeue\n3. Display\n4. Exit "<<endl;
        cin>>choice;
        if (choice == 1){
            int data;
            cout<< "Enter the integer to enqueue"<< endl;
            cin>>data;
            queue.enqueue(data);
            
        }else if (choice == 2){
            int res = queue.dequeue();
            
            if(queue.front != -1)
            cout<<"Dequeued"<<res<<endl;
        }else if ( choice == 3){
            queue.display();
        }else if (choice == 4 ){
                cout<<"See you later"<<endl;
        }else cout<<"Enter an valid choice"<<endl;
            
    }

}
void S_menu(){

    int choice= 0;
    Stack stack;
    Stack stack1;
    while (choice != 7){
        cout<<"1. Push element\n2. Pop element\n3. Peek element\n4. Display\n5. Evaluate Postfix expression\n6. Convert Infix to Postfix. \n7. Exit"<<endl;

        cin>>choice;
        if (choice == 1){
            int data;
            cout<<"Enter the data you want to push(integer number)"<<endl;
            cin>>data;
            stack.push(data);
        }else if (choice == 2) 
            stack.pop();
        else if (choice == 3)auto data = stack.peek()->data;
        else if (choice==4) stack.display();
        else if (choice == 6){
            
            int choic = 0;
            string infix = "";
            string postfix ="";
            cout<< " Enter the Infix expression.   Use the \' ~ \' symbol for negative"<<endl;
            std::getline(cin >> ws, infix);
            postfix = stack.infix_to_posfix(infix);
            cout<<"The postfic value is: "<<postfix<<endl;
            cout<<"Enter \'1\' to evaluate the postfix calculated value"<<endl;
            cin>>choic;
            if (choic== 1){
                cout<< "The evaluated value is: "<<stack.postfix_eval(postfix)<<endl;
            }else cout<< " Enter a valid choice"<<endl;
        }
        else if (choice == 5){
            Stack stack1;
            float res = 0;
            string s="";
            cout<< " Enter the postfix expression.   Use the \' ~ \' symbol for negative"<<endl;
            std::getline(cin >> ws, s);
            res = stack1.postfix_eval(s);
            cout<<" The evaluated expression value is: "<<res<<endl;


        }else if ( choice == 7)cout<<"Exiting stack menu"<<endl;
        else cout<<"Enter a valid choice(integer(1-7))"<<endl;
    }
}


MultiValue readMultiValue() {
    int typeChoice = 0;
    cout << "Select data type:\n1. Integer\n2. Double\n3. Character\n4. String" << endl;
    cin >> typeChoice;

    if (typeChoice == 1) {
        int val;
        cout << "Enter integer value: ";
        cin >> val;
        return val;
    } 
    else if (typeChoice == 2) {
        double val;
        cout << "Enter decimal value: ";
        cin >> val;
        return val;
    } 
    else if (typeChoice == 3) {
        char val;
        cout << "Enter character value: ";
        cin >> val;
        return val;
    } 
    else {
        string val;
        cout << "Enter string value: ";
        std::getline(cin >> ws, val);
        return val;
    }
}

void H_menu() {
    int heapType = 0;
    cout << "Select Heap Type:\n1. Min-Heap\n2. Max-Heap\n3. Exit" << endl;
    cin >> heapType;

    if (heapType == 3) {
        cout << "Exiting heap menu" << endl;
        return;
    }

    if (heapType != 1 && heapType != 2) {
        cout << "Invalid heap type. Returning to main menu." << endl;
        return;
    }

    int cap = 0;
    cout << "Enter the capacity of the heap: " << endl;
    cin >> cap;

    if (heapType == 1) {
        MinHeap minHeap(cap);
        int choice = 0;

        while (choice != 4) {
            cout << "1. Insert element\n2. Delete min element\n3. Display\n4. Exit" << endl;
            cin >> choice;

            if (choice == 1) {
                MultiValue data = readMultiValue();
                minHeap.insert(data);
            } 
            else if (choice == 2) {
                MultiValue removed = minHeap.delete_node();
                std::visit([](const auto& val) {
                    cout << "Removed element: " << val << endl;
                }, removed);
            } 
            else if (choice == 3) {
                minHeap.display();
            } 
            else if (choice == 4) {
                cout << "Exiting Min-Heap menu" << endl;
            } 
            else {
                cout << "Enter a valid choice (integer (1-4))" << endl;
            }
        }
    } 
    else {
        MaxHeap maxHeap(cap);
        int choice = 0;

        while (choice != 4) {
            cout << "1. Insert element\n2. Delete max element\n3. Display\n4. Exit" << endl;
            cin >> choice;

            if (choice == 1) {
                MultiValue data = readMultiValue();
                maxHeap.insert(data);
            } 
            else if (choice == 2) {
                MultiValue removed = maxHeap.delete_node();
                std::visit([](const auto& val) {
                    cout << "Removed element: " << val << endl;
                }, removed);
            } 
            else if (choice == 3) {
                maxHeap.display();
            } 
            else if (choice == 4) {
                cout << "Exiting Max-Heap menu" << endl;
            } 
            else {
                cout << "Enter a valid choice (integer (1-4))" << endl;
            }
        }
    }
}
