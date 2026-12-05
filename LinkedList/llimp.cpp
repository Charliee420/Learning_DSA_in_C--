#include<iostream>
#include<string>
#include<vector>
using namespace std;

class Node{
public:
    int rollno;
    string name ;
    Node* next;

    Node(int r, string n ){
        this-> rollno = r ;
        this-> name = n ;
        this -> next =nullptr;
    }
};

class List{
private: 
    Node* Head;
    Node* Tail;
public:
    List(){
        Head = Tail = NULL;
    }

    void Push_front(int r, string n){
        Node* newNode = new Node(r,n);
        if(Head == NULL){
            Head = Tail = newNode;
            return;
        }else{
            newNode->next = Head;
            Head = newNode;
        }
    } 
    void Push_back(int r, string n){
        Node* newNode = new Node(r,n);
        if(Head == NULL){
            Head = Tail = newNode;
        }else{
            Tail->next = newNode;
            Tail= newNode;
        }

    }
    void Print_list(){
        Node* temp = Head;
        while (temp!=NULL)  
        {
            cout<<"roll : "<<temp->rollno<<"  name : "<<temp->name<<endl; 
            temp=temp->next;
        }
    }

};


int main (){
    List l1;
    l1.Push_front(01,"Bharath");
    l1.Push_front(02,"Nagratna");
    l1.Push_back(05,"mee");

    l1.Print_list();
    return 0;
}
