#include <iostream>
using namespace std;

class Queue {
public:
    int arr[10];
    int front, rear, size;

    Queue(int s) {
        front = 0;
        rear = -1;
        size = s;
    }

    void enqueue(int value) {
        if (rear == size - 1) {
            cout << "Queue Overflow!" << endl;
            return;
        }

        rear++;
        arr[rear] = value;
    }

    int dequeue() {
        if (isEmpty()) {
            cout << "Queue Empty!" << endl;
            return -1;
        }

        int value = arr[front];
        front++;
        return value;
    }

    bool isEmpty() {
        return front > rear;
    }
};

int main() {
    Queue q(5);

    q.enqueue(3);
    q.enqueue(6);
    q.enqueue(9);
    q.enqueue(12);

    cout << q.dequeue() << endl;
    cout << q.dequeue() << endl;

    if (q.isEmpty()) {
        cout << "Queue is Empty";
    }
    else {
        cout << "Queue is Not Empty";
    }

    return 0;
}