// int m;
    // cin>>m;
    // gcd(n,m);
    // cout<<endl;
// #include<iostream>
// using namespace std;

// int main(){
//     int a=10,b=3;
//     cout<<((a/b)*b)+(a%b)<<endl;

//     double a1=5.0, b1=2;
//     cout<<a1/b1<<endl;

//     int i;
//     if(i=120){
//         cout<<"Hello"<<endl;
//     }
//     else{
//             cout<<"World"<<endl;
//         }
    
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     char ch;

//     cout << "Enter a character: ";
//     cin >> ch;

//     switch (ch) {
//         case 'a':
//         case 'e':
//         case 'i':
//         case 'o':
//         case 'u':
//         case 'A':
//         case 'E':
//         case 'I':
//         case 'O':
//         case 'U':
//             cout << ch << " is a vowel." << endl;
//             break;
//         default:
//             if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
//                 cout << ch << " is a consonant." << endl;
//             else
//                 cout << ch << " is not an alphabet character." << endl;
//             break;
//     }

//     return 0;
// }

// #include<iostream>
// #include<cmath>
// using namespace std;

// int main(){
//     int a=pow(2,3);
//     cout<<a;
//     return 0;
// }


#include <iostream>
using namespace std;

#define SIZE 5   // maximum size of queue

class Queue {
    int arr[SIZE];
    int front, rear;

public:
    Queue() {
        front = -1;
        rear = -1;
    }

    // Check if queue is empty
    bool isEmpty() {
        return (front == -1);
    }

    // Check if queue is full
    bool isFull() {
        return (rear == SIZE - 1);
    }

    // Add element
    void enqueue(int x) {
        if (isFull()) {
            cout << "Queue is full!\n";
            return;
        }
        if (front == -1) front = 0;  // first element inserted
        arr[++rear] = x;
        cout << x << " inserted into queue\n";
    }

    // Remove element
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty!\n";
            return;
        }
        cout << arr[front] << " removed from queue\n";
        if (front == rear) {
            // only one element was present
            front = rear = -1;
        } else {
            front++;
        }
    }

    // Get front element
    void peek() {
        if (isEmpty()) {
            cout << "Queue is empty!\n";
            return;
        }
        cout << "Front element: " << arr[front] << endl;
    }

    // Display queue
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty!\n";
            return;
        }
        cout << "Queue elements: ";
        for (int i = front; i <= rear; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();

    q.dequeue();
    q.peek();
    q.display();
}