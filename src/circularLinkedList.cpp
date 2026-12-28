#include <iostream>
using namespace std;

class Node 
{
    private:

    public:
        int key;
        int data;
        Node* next;

        Node()
        {
            key = 0;
            data = 0;
            next = nullptr;
        }

        Node(int k, int d)
        {
            key = k;
            data = d;
            next = nullptr;
        }
};

class CircularLinkedList
{
    private:
        Node* head = nullptr;

        // Return the pointer of this key if exists.
        Node* checkIfExist(int k)
        {   
            Node* ptr = head;

            if (ptr == nullptr)
                return nullptr;
            do
            {
                if (ptr->key == k)
                    return ptr;
                ptr = ptr->next;
            } while (ptr != head);

            return nullptr;
        }

    public:
        CircularLinkedList()
        {
            head = nullptr;
        }

        CircularLinkedList(Node* n)
        {
            head = n;

            if (head != nullptr)
            {
                n->next = head;
            }
        }

        void appendNode(Node* n)
        {
            if (n == nullptr)
            {
                cout << "Invalid node." << endl;
                return;
            }

            if (checkIfExist(n->key) != nullptr)
            {
                cout << "Node already exist with key value: " << n->key << endl;
                return;
            }
                
            if (head == nullptr)
            {
                head = n;
                n->next = head;
            }
            else
            {
                Node* ptr = head;
                while (ptr->next != head)
                {
                    ptr = ptr->next;
                }
                n->next = head;
                ptr->next = n; 
            } 
            cout << "Node appended." << endl;
        }

        void prependNode(Node* n)
        {
            if (n == nullptr)
            {
                cout << "Invalid node." << endl;
                return;
            }
            if (checkIfExist(n->key) != nullptr)
            {
                cout << "Node already exist with key value: " << n->key << endl;
                return;
            }

            if (head == nullptr)
            {
                head = n;
                n->next = head;
            }

            else
            {
                Node* ptr = head;
                while (ptr->next != head)
                    ptr = ptr->next;
                ptr->next = n;
                n->next = head;
                head = n;
            }
            cout << "Node prepended." << endl;
            return;
        }

        void insertNodeAfter(int k, Node* n)
        {
            if (n == nullptr)
            {
                cout << "Invalid node." << endl;
                return;
            }

            Node* ptr = checkIfExist(k);
            if (ptr == nullptr)
            {
                cout << "Doubly linked list doesn't exist with the key value: " << k << endl;
                return;
            }

            if (checkIfExist(n->key) != nullptr)
            {
                cout << "Node already exists with this key value: " << n->key << endl;
                return;
            }

            n->next = ptr->next;
            ptr->next = n;
            cout << "Node has been inserted." << endl;
            return;
        }

        void deleteNodeByKey(int k)
        {
            Node* ptr = checkIfExist(k);
            Node* curr = head;

            if (ptr == nullptr)
            {
                cout << "Node doesn't exist with this key value: " << k << endl;
                return;
            }

            if (ptr == head && ptr->next == head)
            {
                head = nullptr;
                ptr->next = nullptr;
                cout << "Node successfully removed from the list and list is empty now." << endl;
                return;
            }

            if (ptr == head)
            {
                while (curr->next != head)
                    curr = curr->next;
                curr->next = head->next;
                head->next = nullptr;
                head = curr->next;
                cout << "Node successfully deleted from the head." << endl;
            }

            else if (ptr->next == head)
            {
                while (curr->next != ptr)
                    curr = curr->next;
                      
                curr->next = head;
                ptr->next = nullptr;
                cout << "Node successfully deleted from the end." << endl; 
            }

            else
            {
                while (curr->next != ptr)
                    curr = curr->next;
                    
                curr->next = ptr->next;
                ptr->next = nullptr;
                cout << "Node successfully deleted from the circular linked list." << endl;
            }
        }

        void updateNodeByKey(int k, int d)
        {
            Node* ptr = checkIfExist(k);

            if (ptr == nullptr)
            {
                cout << "Node doesn't exist with this key value: " << k << endl;
                return;
            }
            ptr->data = d;
            cout << "Node data update successfully." << endl;
        }

        void printList()
        {
            Node* ptr = head;

            if (ptr == nullptr)
            {
                cout << "No node exist in this circular linked list." << endl;
                return;
            }
            cout << endl << "Circular linked list value: ";
            do
            {
                cout << "(" << ptr->key << ", " << ptr->data << ") <-->" << endl;
                ptr = ptr->next;
            } while (ptr != head);
        }
};

int main()
{
    int targetKey, newKey, newData;
    CircularLinkedList obj;
    int option;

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

                obj.appendNode(n1);
                break;

            case 2:
                cout << "Prepand Node operation \nEnter key and data of the node to be appended." << endl;
                cin >> newKey;
                cin >> newData;
                n1->key = newKey;
                n1->data = newData;

                obj.prependNode(n1);
                break;
            
            case 3:
                cout << "Insert node after operation \nEnter key of existing node after which you want to insert this new node: " << endl;
                cin >> targetKey;
                cout << "Enter key and data of the new node: " << endl;
                cin >> newKey;
                cin >> newData;
                n1->key = newKey;
                n1->data = newData;

                obj.insertNodeAfter(targetKey, n1);
                break;

            case 4:
                cout << "Delete Node by key \nEnter key of node to be deleted" << endl;
                cin >> targetKey;
                
                obj.deleteNodeByKey(targetKey);
                break;

            case 5:
                cout << "Update node by key operation \nEnter key and new data to be updated." << endl;
                cin >> targetKey;
                cin >> newData;

                obj.updateNodeByKey(targetKey, newData);
                break;

            case 6:
                obj.printList();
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

