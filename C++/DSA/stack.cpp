#include <iostream>
using namespace std;
#define SIZE 5
class stack
{
    int arr[SIZE];
    int front, rear;

public:
    stack()
    {
        front = -1;
        rear = -1;
    }
    bool isempty()
    {
        return (front == -1);
    }
    bool isfull()
    {
        return (rear == SIZE - 1);
    }
    void instack(int n)
    {
        if (isfull())
        {
            cout << "stack is full\n";
        }
        else
        {
            arr[++front] = n;
            cout << n << " inserted\n";
        }
    }
    void pop()
    {
        if (isempty())
        {
            cout << "stack is empty\n";
        }
        cout << arr[front] << " is deleted\n";

        while(front!=rear){
            
        }
        // if (front == rear)
        // {
        //     return;
        // }
        // else
        // {

        //     arr[front] = arr[front + 1];
        // }
    }
    void peek()
    {
        if(isempty()){
            cout << "stack is empty\n";
        }
        else{
            cout << arr[++front] << endl;
        }
    }
};
int main()
{
    stack s;
    s.instack(9);
    s.instack(4);
    s.instack(10);
    s.pop();
    s.peek();
    return 0;
}