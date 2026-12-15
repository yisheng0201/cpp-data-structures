#include <iostream>
using namespace std;

class CircularQueue {
    private:
        int arr[5];
        int front;
        int rear;
        int itemcount;

    public:
        CircularQueue()
        {
            front = -1;
            rear = -1;

            for (int i = 0; i < 5; i++)
            {
                arr[i] = 0;
            }
        }

        bool isFull()
        {
            if ((rear + 1) % 5 == front)
                return true;
            
            return false;
        }

        bool isEmpty()
        {
            if (rear == -1 && front == -1)
                return true;

            return false;
        }

        void enqueue(int val)
        {
            if (isFull())
            {
                cout <<"Quene is full."<< endl;
                return;
            }
                

            else if (isEmpty())
            {
                rear = 0;
                front = 0;
            }

            else 
            {
                rear = (rear + 1) % 5;
            }
            arr[rear] = val;
            itemcount++;
        }

        int dequeue()
        {   
            int x;
            if (isEmpty())
                return 0;
            
            else if (rear == front)
            {
                x = arr[front];
                arr[front] = 0;
                rear = -1;
                front = -1;
            }

            else
            {
                cout << "front value: " << front << endl;
                x = arr[front];
                arr[front] = 0;
                front = (front + 1) % 5;
            }
            itemcount--;
            return x;
        }

        int count()
        {
            if (isEmpty())
                return 0;
            
            return (rear - front) + 1;
        }

        void display()
        {
            cout << "The number stored in the queue are: " << endl;

            for(int i = 0; i < 5; i++)
            {
                cout << arr[i] <<" ";
            }
        }
};

int main()
{
    int option, value;
    CircularQueue q1;

    do
    {
        cout<<"\n\nWhat operation do you want to perform? Select Option number. Enter 0 to exit." <<endl;
        cout<<"1. Enqueue()"<< endl;
        cout<<"2. Deque()"<< endl;
        cout<<"3. isEmpty()"<<endl;
        cout<<"4. isFull()"<<endl;
        cout<<"5. count()"<<endl;
        cout<<"6. display()"<<endl;
        cout<<"7. Clear Screen"<<endl<<endl;

        cin>>option;

        switch(option)
        {
            case 0:
                break;

            case 1:
                cout<<"Enqueue operation \nEnter an item"<<endl;
                cin>>value;
                q1.enqueue(value);
                break;

            case 2:
                cout<<q1.dequeue()<<" has been removed from the queue."<<endl;
                break;

            case 3:
                if (q1.isEmpty())
                    cout<<"queue is empty."<<endl;
                else
                    cout<<"queue is not empty."<<endl;
                break;

            case 4:
            if (q1.isFull())
                cout<<"queue is full."<<endl;

            cout<<"queue is not full"<<endl;
                break;

            case 5:
                cout<<"count operation \ncount of items in queue: "<<q1.count()<<endl;
                break;

            case 6:
                cout<<"display function called"<<endl;
                q1.display();
                break;

            case 7:
                system("clear");
                break;
            
            default:
                cout<<"enter proper option number: "<<endl;
                break;
        }
    } while(option != 0);
}