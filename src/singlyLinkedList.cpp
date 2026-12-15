// not stored at contiguous memory location. The elements in a linked list are linked using pointers.
// a link list consists of nodes where each node contains a data field and a reference to the next node in the list.
// advantage: dynamic size, ease of insertion/deletion.
// disvantage: random access is not allowed, extra memory space for a pointer, not cache friendly.

#include <iostream>
using namespace std;

class Node
{
    public:
        int data;
        int key;
        Node* next;
    
        Node()
        {
            data = 0;
            key = 0;
            next = nullptr; 
        } 

        Node(int data, int key)
        {
            this->data = data;
            this->key = key;
            next = nullptr;
        }
};

class SinglyLinkedList
{
    private:
        Node* head;

    public:
        SinglyLinkedList()
        {
            head = nullptr;
        }

        SinglyLinkedList(Node* head)
        {
            this->head = head;
        }

        Node* nodeExists(int k)
        {
            Node* temp = nullptr;
            Node* ptr = head;

            while (ptr != nullptr)
            {
                if (ptr->key == k)
                    temp = ptr;
                ptr = ptr->next;
            }
            return temp;
        }

        void appendNode(Node* n)
        {
            if (nodeExists(n->key) != nullptr)
            {   
                cout << "Node already exists with key value: " << n->key << ". Append another node with different key value" << endl;
            }
            
            else if (head == nullptr)
            {
                head = n;
                cout << "Node appended." << endl; 
            }
            
            else
            {
                Node* ptr = head;

                while(ptr->next != nullptr)
                {
                    ptr = ptr->next;
                }

                ptr->next = n;
                cout << "Node appended." << endl;
            }
        }

        void prependNode(Node* n)
        {
            if (nodeExists(n->key) != nullptr)
            {
                cout << "Node already exists with key value: " << n->key << ". Append another node with different key value" << endl;
            }

            else
            {
                n->next = head;
                head = n;
                cout << "Node preappended" << endl;
            }
        }

        void insertNodeAfter(int k, Node* n)
        {
            Node* ptr = nodeExists(k);

            if (ptr == nullptr)
                cout << "No node exists with key value: " << k << endl;

            else
            {
                if (nodeExists(n->key) != nullptr)
                    cout << "Node already exists with key value: " << n->key << ". Append another node with different key value" << endl;

                else
                {
                    n->next = ptr->next;
                    ptr->next = n;
                    cout << "Node inserted." << endl;
                }
            }
        }

        void deleteNodeByKey(int k)
        {
            if (head == nullptr)
            {
                cout << "Singly linked list already empty, can not delete." << endl;
                return;
            }


            if (head->key == k)
            {
                head = head->next;
                cout << "Node unlinked with key value: " << k << endl;
            }

            else
            {
                Node* currptr = head->next;
                Node* prevptr = head;

                while(currptr != nullptr)
                {
                    if (currptr->key == k)
                    {
                        prevptr->next = currptr->next;
                        currptr = nullptr;
                        cout << "Node unlinked with key value: " << k << endl;
                        return;
                    }

                    prevptr = currptr;
                    currptr = currptr->next;
                }
                cout << "Node doesn't exist with key value: " << k << endl;
            }
    }   

    void updateNodeByKey(int k, int d)
    {
        Node* ptr = nodeExists(k);

        if (ptr != nullptr)
        {
            ptr->data = d;
            cout << "Node data updated successfully." << endl;
            return;
        }

        cout << "Node doesn't exist with the value : " << k << endl;
    }

    void printList()
    {
        if (head == nullptr)
        {
            cout << "No nodes in the singly linked list." << endl;
        }

        else 
        {
            cout << endl << "Singly linked list values: ";
            Node* currptr = head;

            while (currptr != nullptr)
            {
                cout << "(" << currptr->key << "," << currptr->data << ") --> ";
                currptr = currptr->next;
            }
        }
        
    }
};

int main()
{
    SinglyLinkedList s;
    int option;
    int newKey, targetKey, newData;
    do
    {
        cout << "\nWhat operation do you want to perform? Select Option number. Enter 0 to exit." << endl;
        cout << "1. appendNode()" << endl;
        cout << "2. prependNode()" << endl;
        cout << "3. insetNodeAfter()" << endl;
        cout << "4. deleteNodeByKey" << endl;
        cout << "5. updateNodeByKey()" << endl;
        cout << "6. print()" << endl;
        cout << "7. Clear Screen" << endl << endl;

        cin >> option;
        Node* n1 = new Node();

        switch(option)
        {
            case 0:
                break;
            
            case 1:
                cout << "Append Node operation \nEnter key and data of the node to be appended." << endl;
                cin >> newKey;
                cin >> newData;
                n1->key = newKey;
                n1->data = newData;

                s.appendNode(n1);
                break;

            case 2:
                cout << "Prepand Node operation \nEnter key and data of the node to be appended." << endl;
                cin >> newKey;
                cin >> newData;
                n1->key = newKey;
                n1->data = newData;

                s.prependNode(n1);
                break;
            
            case 3:
                cout << "Insert node after operation \nEnter key of existing node after which you want to insert this new node: " << endl;
                cin >> targetKey;
                cout << "Enter key and data of the new node: " << endl;
                cin >> newKey;
                cin >> newData;
                n1->key = newKey;
                n1->data = newData;

                s.insertNodeAfter(targetKey, n1);
                break;

            case 4:
                cout << "Delete Node by key \nEnter key of node to be deleted" << endl;
                cin >> targetKey;
                
                s.deleteNodeByKey(targetKey);
                break;

            case 5:
                cout << "Update node by key operation \nEnter key and new data to be updated." << endl;
                cin >> targetKey;
                cin >> newData;

                s.updateNodeByKey(targetKey, newData);
                break;

            case 6:
                s.printList();
                break;

            case 7:
                system("clear");
                break;

            default:
                cout << "Enter proper option number." << endl;

        }
    } while (option != 0);
    
    return 0;
}