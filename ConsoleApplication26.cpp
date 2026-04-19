// ConsoleApplication26.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

template <typename T>
class Queue {
private:
    T* arr;
    int front, rear, capacity;
public:
    Queue(int size = 10) {
        capacity = size;
        arr = new T[capacity];
        front = 0;
        rear = -1;
    }
    ~Queue() {
        delete[] arr;
    }
    bool IsEmpty() {
        return rear < front;
    }
    bool IsFull() {
        return rear == capacity - 1;
    }
    void Enqueue(T value) {
        if (!IsFull()) {
            arr[++rear] = value;
        }
    }
    T Dequeue() {
        if (!IsEmpty()) {
            return arr[front++];
        }
        throw out_of_range("Queue empty");
    }
    void Show() {
        for (int i = front; i <= rear; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

class PriorityQueue {
private:
    struct Node {
        int data;
        int priority;
    };
    Node* arr;
    int size;
    int capacity;
public:
    PriorityQueue(int cap = 10) {
        capacity = cap;
        size = 0;
        arr = new Node[capacity];
    }
    ~PriorityQueue() {
        delete[] arr;
    }
    bool IsEmpty() {
        return size == 0;
    }
    bool IsFull() {
        return size == capacity;
    }
    void InsertWithPriority(int value, int priority) {
        if (IsFull()) return;
        arr[size].data = value;
        arr[size].priority = priority;
        size++;
    }
    int PullHighestPriorityElement() {
        if (IsEmpty())
            throw out_of_range("Empty");
        int maxIndex = 0;
        for (int i = 1; i < size; i++) {
            if (arr[i].priority > arr[maxIndex].priority)
                maxIndex = i;
        }
        int result = arr[maxIndex].data;
        for (int i = maxIndex; i < size - 1; i++)
            arr[i] = arr[i + 1];
        size--;
        return result;
    }
    int Peek() {
        if (IsEmpty())
            throw out_of_range("Empty");
        int maxIndex = 0;
        for (int i = 1; i < size; i++) {
            if (arr[i].priority > arr[maxIndex].priority)
                maxIndex = i;
        }
        return arr[maxIndex].data;
    }
    void Show() {
        for (int i = 0; i < size; i++) {
            cout << arr[i].data << "(p=" << arr[i].priority << ") ";
        }
        cout << endl;
    }
};

template <typename T>
class PriorityQueueT {
private:
    struct Node {
        T data;
        int priority;
    };
    Node* arr;
    int size;
    int capacity;
public:
    PriorityQueueT(int cap = 10) {
        capacity = cap;
        size = 0;
        arr = new Node[capacity];
    }
    ~PriorityQueueT() {
        delete[] arr;
    }
    bool IsEmpty() {
        return size == 0;
    }
    bool IsFull() {
        return size == capacity;
    }
    void InsertWithPriority(T value, int priority) {
        if (IsFull()) return;
        arr[size].data = value;
        arr[size].priority = priority;
        size++;
    }
    T PullHighestPriorityElement() {
        if (IsEmpty())
            throw out_of_range("Empty");
        int maxIndex = 0;
        for (int i = 1; i < size; i++) {
            if (arr[i].priority > arr[maxIndex].priority)
                maxIndex = i;
        }
        T result = arr[maxIndex].data;
        for (int i = maxIndex; i < size - 1; i++)
            arr[i] = arr[i + 1];
        size--;
        return result;
    }
    T Peek() {
        if (IsEmpty())
            throw out_of_range("Empty");
        int maxIndex = 0;
        for (int i = 1; i < size; i++) {
            if (arr[i].priority > arr[maxIndex].priority)
                maxIndex = i;
        }
        return arr[maxIndex].data;
    }
    void Show() {
        for (int i = 0; i < size; i++) {
            cout << arr[i].data << "(p=" << arr[i].priority << ") ";
        }
        cout << endl;
    }
};

int main() {
    cout << "Queue:\n";
    Queue<int> q(5);
    q.Enqueue(10);
    q.Enqueue(20);
    q.Enqueue(30);
    q.Show();
    cout << "Dequeue: " << q.Dequeue() << endl;
    q.Show();
    cout << "\nPriorityQueue:\n";
    PriorityQueue pq;
    pq.InsertWithPriority(10, 1);
    pq.InsertWithPriority(20, 3);
    pq.InsertWithPriority(30, 2);
    pq.Show();
    cout << "Peek: " << pq.Peek() << endl;
    cout << "Pull: " << pq.PullHighestPriorityElement() << endl;
    pq.Show();
    cout << "\nTemplate PriorityQueue:\n";
    PriorityQueueT<string> pq2;
    pq2.InsertWithPriority("Low", 1);
    pq2.InsertWithPriority("High", 5);
    pq2.InsertWithPriority("Medium", 3);
    pq2.Show();
    cout << "Peek: " << pq2.Peek() << endl;
    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
