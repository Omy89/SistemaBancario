#ifndef QUEUE_H
#define QUEUE_H

#include "string"

class Queue{
public:
    Queue();
    ~Queue();
    void enqueue();
    bool dequeue();
    void print();
    std::string peek();
    bool search(std::string data);
    void clear();

private:
    struct Node{
        std::string data;
        std::string ticketDate;
        Node* next;
    };
    Node* head;
    Node* tail;

    int counter=0;
    const std::string alpha = "A";
    //auuuuuuuuu we alphas
};

#endif // QUEUE_H
