//
//  main.cpp
//  vienakryptis_ties_sar
//
//  Created by Jaunesnysis on 20/09/2024.
//

#include <iostream>
using namespace std;

struct node
{
    int data;
    node* next;
};

class linkedList
{
private:
    node* head;
    node* tail;
    
public:
    linkedList() //konstruktorius
    {
        head = nullptr;
        tail = nullptr;
    }
    ~linkedList() {
        clear();
    }

//all good
    void addNodeEnd(int value)
    {
        node* temp = new node;
        temp->data = value;
        temp->next = nullptr;
        
        if (head == nullptr)
        {
            head = tail = temp;
        }
        else
        {
            tail->next = temp;
            tail = temp;
        }
    }
    
//all good
    void addNodeStart(int value)
    {
        node* temp = new node;//NOWY
        temp->data = value;//VALUE;
        temp->next = head;//GLOWKA
        
        if (head == nullptr) {
            head =tail=temp; // kiedy
        }
        else {
            head = temp;
        }
    }
    
    //all good
    void display()
    {
        node* temp = head;
        while (temp != nullptr)
        {
            cout << temp->data<<" ";
            temp = temp->next;
        }
    }
    
    
    void addNodePos(int pos, int value)
    {
        node *temp = new node;
        temp->data = value;
        
        //jeigu i pradzia ideda
        if (pos == 1) {
            addNodeStart(value);
            return;
        }
        //jeigu ideda i kita pozicija, taip pat ziuri ar ne iseina is reziu
        else {
            node* pre = head;
            for (int i = 1; i < pos - 1; i++) {
                if (pre == nullptr || pre->next == nullptr) {
                          cout << "Error: Position is out of range."<<endl;
                          delete temp; // Clean up allocated memory
                          return;
                      }
                pre = pre->next;
            }
            temp->next = pre->next;
            pre->next = temp;
            //keicia tail jeigu ideta i gala
            if (pre == tail) {
                  tail = temp;
              }
        }
}
    
//all good
    void deleteNodeStart(){
        if (head == nullptr) {
            return;
        }
            node* temp = head;
            head = temp->next;
            delete temp;
            if (head == nullptr) {
                tail = nullptr;
            }
    }
    
    void deleteNodeEnd(){
        //case of no nodes to delete
        if(head==nullptr){
            return;
        }
        //case of one only node
        else if(head==tail){
            head=tail=nullptr;
        }
        else{
            node* pre = head;
            while (pre->next!=tail){
                pre=pre->next;
            }
            delete tail;
            tail=pre;
            pre->next=nullptr;
        }
    }
    
    
    void deleteNodePos(int pos)
        {
        if(pos==1){
            deleteNodeStart();
            return;
        }
        if(pos<=0){
            cout<<"Error: out of range"<<endl;
            return;
        }
        if(tail==nullptr){
            cout<<"Nothing to delete"<<endl;
            return;
        }
        node* pre=head;
        for(int i=1;i<pos-1;i++){
            pre=pre->next;
            if(pre==nullptr||pre->next==nullptr){
                cout<<"Out of range";
                return;
            }
        }
        
        node* temp =pre->next;
        if(temp==tail){
            tail=pre;
        }
        pre->next= temp->next;
        delete temp;
    }

    
    void search(int el){
        node* temp = head;
        int pos=0; int count=0;
        while (temp != nullptr)
        {
            if(temp->data==el){
                if(!count){
                    cout<<"Elementas "<<el<<" randasi "<<pos+1;
                }
                else if(count>=1){
                    cout<<", "<<pos+1;
                }
                count++;
            }
            temp = temp->next;
            pos++;
        }
        if(!count){
            cout<<"Elemento nera sarase"<<endl;
        }
        else {cout<<" pozicijoje"<<endl;}
    }
    
    void isEmpty(){
        if (head==nullptr){
            cout<<"Sarasas yra tuscias"<<endl;
        }
    }
    
    void clear() {
        node* temp = head;
        while (temp != nullptr) {
            node* next = temp->next;
            delete temp;
            temp = next;        }
        head = nullptr;
        tail = nullptr;
    }
    
    void reverse(){
        node* prev=nullptr;
        node* cur=head;
        node* next= nullptr;
        
        tail=head;
        while(cur!=nullptr){
            next=cur->next;
            cur->next= prev;
            prev= cur;
            cur= next;
        }
        head = prev;
    }
};

int main()
{
    linkedList listas;
    
    listas.addNodeEnd(66);
    listas.addNodeEnd(10);
    listas.addNodeEnd(3);
    listas.deleteNodePos(3);
    listas.deleteNodeEnd();
//    listas.addNodeStart(1);
//    listas.addNodeStart(2);
//    listas.addNodeStart(3);
//    listas.addNodePos(4,7);
    listas.display();
    
    return 0;
}

