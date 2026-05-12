#include <iostream>

using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node()
    {
        next = NULL;
    }
    
};

//stack class
class Stack 
{
private:
    Node *top;  // pointer to the top of the stack

public:
    Stack()
    {
        top = NULL;
    }
    int push(int value)
    {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = top;
        top = newNode;
        cout << "push value: " << value << endl;
        return value;
    }
    //pop operation: remove the topmost element from the stack
    void pop()
    {
        if (isEmpty()) {
            cout << "stack is empty." << endl;
        }
        Node* temp = top;
        top = top->next;   
        cout << "popped value: " << top->data << endl;
        
    }
    // pell top operation : retrive the value of the topmost element without removing 
    void peek()
    {
        if (top==NULL)
        {
            cout << "List is Empty" << endl;
        }
        else
        {
            Node*current = top;
            while (current != NULL)
            {
                cout << current->data << " "<< endl;
                current = current->next;
                
            }
            cout << endl;
        }
        //return the value of the node
    }
    // isempty operation: check of the stack is empty
    bool isEmpty()
    {
        return top == NULL; // return true if stack is empty
    }
};

int main()
{
    Stack stack;
    int choice = 0;
        int value;
    while (choice != 5) 
    {
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Exit\n";
        
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            stack.push(value); //push the enterend value onto the stack
            break;
        case 2:
            if (!stack.isEmpty()) {
                stack.pop(); //pop the topmost element from the stack
            } else {
                cout << "Stack is empty. Cannot pop." << endl;
            }
            break;
        case 3:
            if (!stack.isEmpty()) {
                stack.peek(); //get the value of the top element
            } else {
                cout << "Stack is empty. No  top value." << endl;
            }
            break;
        case 4:
            cout << "Exiting program" << endl;   
            break;
        default:
            cout << "Invalid choice.Try again." << endl;    
            break;    
            
        }
        cout << endl;

    }
    return 0;
}


            


        
    
