#include<iostream>
#include<vector>
using namespace std;
class MyCircularQueue {
private:
    vector<int>q;
    int size;
    int front;
    int rear;
public:
    MyCircularQueue(int k) {
        q.resize(k);
        size = k;
        front = -1;
        rear = -1;
    }
    
    bool enQueue(int value) {
        if((rear+1)%size==front) return false;
        if(front == -1) front = 0;
        rear = (rear+1)%size;
        q[rear]=value;
        return true;
    }
    
    bool deQueue() {
        if(front == -1)return false;
        if(front==rear) front = rear = -1;
        else front = (front+1)%size;
        return true;
    }
    
    int Front() {
        if (front==-1)return -1;
        return q[front];
    }
    
    int Rear() {
        if (rear == -1) return -1;
        return q[rear];
    }
    
    bool isEmpty() {
        return front==-1;
    }
    
    bool isFull() {
        return ((rear+1)%size == front);
    }
};