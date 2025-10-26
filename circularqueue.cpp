class MyCircularQueue {
public:
     vector<int>q;
     int n,front,rear;
    MyCircularQueue(int k) {
         n=k;
        q.resize(n);
         front=rear=-1;
        
    }
    
    bool enQueue(int value) {
        if((rear+1)%n==front){
        return false;
        }
        else if(front==-1){
        front++;
        rear++;
        }
        else{
            rear=(rear+1)%n;
        }

        q[rear]=value;
        return true;
    }
    
    bool deQueue() {
        if(rear==-1 && front==-1)
        return false;
        else if(front==rear)
        front=-1,rear=-1;
        else{
            front=(front+1)%n;
        }
        return true;
        
    }
    
    int Front() {
        if(front==-1)
        return -1;
        return q[front];
        
    }
    
    int Rear() {
        if(rear==-1)
        return -1;
        return q[rear];
        
    }
    
    bool isEmpty() {
        if(front==-1 && rear==-1)
        return true;
        return false;
        
    }
    
    bool isFull() {
        if((rear+1)%n==front)
        return true;
        return false;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */
