#include <iostream>
#include <string>

using namespace std;

class Stack {
    private:
        int top;
        int arr[5];

    public:
        Stack() 
        {
            top = -1;

            for (int i = 0; i < 5; i++) {
                arr[i] = 0;
            }
        }

        bool isEmpty() 
        {
            if (top == -1)
                return true;

            return false;
        }

        bool isFull()
        {
            if (top == 4)
                return true;
            
            return false; 
        }

        void push(int val)
        {
            if (isFull())
            {
                cout << "Stack overflow" << endl;
                return;
            }
            else
            {
                top++;
                arr[top] = val;
            }
        }

        int pop()
        {
            if (isEmpty())
            {
                cout << "stack underflow" << endl;
                return 0;
            }

            int popValue = arr[top]; 
            arr[top] = 0;
            top--;
            return popValue;
        }

        int count()
        {
            return top + 1;
        }

        int peek(int pos)
        {
            if (isEmpty())
            {
                cout << "stack underflow" << endl;
                return 0;
            }
            return arr[pos];
        }

        void change(int pos, int val)
        {
            if (pos < 0 || pos > top) 
            {
                cout << "invalid position" << endl;
                return;
            }

            arr[pos] = val;

            cout << "Value changes at location" << pos << endl;
        }

        void display()
        {
            cout << "all values in the stacks are " << endl;

            for (int i = 4; i >= 0; i--) 
            {
                cout << arr[i] << endl;
            }
        }
};

int main()
{
    Stack s1;

    int option, position, value;

    do
    {
        cout << "What operation do you want to perform? Select option number. Enter 0 to exit." << endl;
        cout << "1. Push()" << endl;
        cout << "2. Pop()" << endl;
        cout << "3. isEmpty()" << endl;
        cout << "4. isFull()" << endl;
        cout << "5. peek()" << endl;
        cout << "6. count()" << endl;
        cout << "7. change()" << endl;
        cout << "8. display()" << endl;
        cout << "9. Clear Screen" << endl << endl;

        cin >> option;
        switch(option)
        {
            case 0:
                break;

            case 1:
                cout << "enter an item to push in the stack" << endl;
                cin>>value;
                s1.push(value);
                break;
            
            case 2:
                cout << "pop function called, pop value: " << s1.pop() << endl;
                break;

            case 3:
                if (s1.isEmpty())
                    cout << "stack is empty" << endl;
                else 
                    cout << "stack is not empty" << endl;
                break;
            
            case 4:
                if (s1.isFull())
                    cout << "stack is full" << endl;
                cout << "not full" << endl;
                break;
            
            case 5:
                cout << "enter the position you want to peek " << endl;
                cin >> position;
                cout << "the value is " << s1.peek(position) << endl;
                break;
            
            case 6:
                cout << "total number in the stack is " << s1.count() << endl;
                break;

            case 7:
                cout << "enter the position you want to change " << endl; 
                cin >> position;
                cout << "enter the value you want to change" << endl;
                cin >> value;
                s1.change(position, value);
                break;

            case 8:
                s1.display();
                break;

            case 9:
                system("clear");
                break;
            
            default:
                cout << "Enter proper option number" << endl;
        }
        
    } while (option != 0);
    
    return 0;
}