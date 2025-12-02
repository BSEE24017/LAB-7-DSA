#include <iostream>
using namespace std;

class Node
{

public:
    int data;
    Node* next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }

};

class Stack
{

private:
    Node* top; 


public:
    Stack()
    {
        top = nullptr;
    }

    bool isEmpty()
    {
        return top == nullptr;
    }

    void push(int value)
    {
        Node* newNode = new Node(value);
        newNode->next = top;  
        top = newNode;
        cout << "Pushed: " << value << "\n";
    }

    int pop()
    {
        if (isEmpty())
        {
            cout << "Stack is empty. cannot pop\n";
            return -1;
        }

        int value = top->data;
        Node* temp = top;
        top = top->next;
        delete temp;

        cout << "Popped: " << value << "\n";
        return value;
    }

    int peek()
    {
        if (isEmpty())
        {
            cout << "Stack is empty!\n";
            return -1;
        }

        return top->data;
    }
};

int main()
{
    Stack s;
    int choice, value;

    while (true)
    {
        cout << "\n=== STACK MENU ===\n";
        cout << "1. Push element\n";
        cout << "2. Pop element\n";
        cout << "3. View top element\n";
        cout << "4. Check if empty\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            value = s.peek();
            if (value != -1)
            {
                cout << "Top element: " << value << "\n";
            }
            break;

        case 4:
            if (s.isEmpty())
            {
                cout << "Stack is empty.\n";
            }
            else
                cout << "Stack is NOT empty.\n";
            break;

        case 5:
            cout << "Exiting program...\n";
            return 0;

        default:
            cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}

