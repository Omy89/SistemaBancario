#include "queue.h"
#include <iostream>
#include <QDateTime>

Queue::Queue() : head(nullptr), tail(nullptr) {}

Queue::~Queue(){
    while(head!=nullptr){
        Node* tmp=head;
        head=head->next;
        delete tmp;
    }
}

void Queue::enqueue(){
    counter++;
    QDateTime dateTime=QDateTime::currentDateTime();
    std::string ticketDate=dateTime.toString().toStdString();
    std::string data=alpha+std::to_string(counter);
    Node* newNode =new Node{data, ticketDate};
    if(head==nullptr){
        tail=head=newNode;
    }else{
        tail->next=newNode;
        tail=newNode;
    }
    std::cout<<"Se ha creado el ticket: "<<newNode->data<<" - Creado en: "<<newNode->ticketDate<<"\n";
}

bool Queue::dequeue(){
    if(head==nullptr){
        std::cout<<"La cola esta vacia \n";
        return false;
    }else{
        Node* tmp=head;
        head=head->next;
        if(head==nullptr){
            tail=nullptr;
        }
        std::cout<<"El ticket: "<<tmp->data<<" ha sido atendido \n";
        delete tmp;
        return true;
    }
}

void Queue::print(){
    if(head==nullptr){
        std::cout<<"La cola esta vacia \n";
        return;
    }
    Node* current=head;
    while(current!=nullptr){
        std::cout<<current->data<<" -> ";
        current=current->next;
    }
    std::cout<<"Fin de la cola \n";
}

std::string Queue::peek(){
    if(head==nullptr)
        return "La cola esta vacia \n";
    return "El siguiente ticket en ser atendido es: "+head->data+" \n";
}

void Queue::clear(){
    while(head!=nullptr){
        Node* tmp=head;
        head=head->next;
        delete tmp;
    }
    head=tail=nullptr;
    counter=0;
}

bool Queue::search(std::string data){
    Node* current=head;
    while(current!=nullptr){
        if(current->data==data){
            return true;
        }
        current=current->next;
    }
    return false;
}
