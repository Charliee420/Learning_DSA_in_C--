#include<iostream>
#include <string>
#include <vector>
using namespace std ;

class Node{
public: 
    int data;
    string name;
    Node* next;

    Node(int d, string n){
        this->data= d;
        this->name = n;
        this->next = nullptr;
    }
};

class List{
private: 
    Node* head;
    Node* tail;
public:
    List(){
        head = tail = nullptr;
    }





};

