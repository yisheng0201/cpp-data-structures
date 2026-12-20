#include <iostream>
using namespace std;

class Node
{
    public:
        int key;
        int data;
        Node* next;
        Node* prev;

    Node()
    {
        key = 0;
        data = 0;
        next = nullptr;
        prev = nullptr;
    }

    Node (int k, int d)
    {
        key = k;
        data = d;
        next = nullptr;
        prev = nullptr;
    }
};

class DoublyLinkedList
{
    private:
        Node* head;

        Node* checkIfNodeExist(int k)
        {
            Node* ptr = head;
            
            while (ptr != nullptr)
            {
                if (ptr->key == k)
                    return ptr;
                ptr = ptr->next;
            }
            return nullptr;
        } 
    
    public:
        DoublyLinkedList()
        {
            head = nullptr;
        }

        DoublyLinkedList(Node* n)
        {
            head = n;
        }

        void appendNode(Node* n)
        {
            if (checkIfNodeExist(n->key) != nullptr)
            {
                cout << "Node already exists with this key: " << n->key << ". Append another node with different key." << endl;
                return;
            }
            if (head == nullptr)
            {
                head = n;
                cout << "Node appended." << endl;
            }
            else
            {
                Node* ptr = head;

                while (ptr->next != nullptr)
                    ptr = ptr->next;
    
                ptr->next = n;
                n->prev = ptr;

                cout << "Node appended" << endl;
            }
        }

        void prependNode(Node* n)
        {
            if (n == nullptr)
            {
                cout << "Node is invalid." << endl;
                return;
            }

            if (checkIfNodeExist(n->key) != nullptr)
            {
                cout << "Node already exist with this key" << n->key << ". Append another node with different key." << endl;
                return;
            }

            if (head == nullptr)
            {
                head = n;
                cout << "Node appended." << endl;
            }

            else
            {
                n->next = head;
                head->prev = n;
                head = n;
            }
            cout << "Node prepended." << endl;
        }

        void insertNodeAfter(int k, Node* n)
        {
            if (n == nullptr)
            {
                cout << "Node is invalid." << endl;
                return;
            }

            Node* ptr = checkIfNodeExist(k);

            if (ptr == nullptr)
            {
                cout << "Node does not exist." << endl;
                return;
            }

            if (checkIfNodeExist(n->key) != nullptr) 
            {
                cout << "key already exist in current node." << endl;
                return;
            }
            cout << "Inserting" << endl;
            n->next = ptr->next;
            n->prev = ptr;
            if (ptr->next != nullptr)
                ptr->next->prev = n;
            ptr->next = n;

            cout << "Node has been inserted." << endl;
        }

        void deleteNodeByKey(int k)
        {
            Node* ptr = checkIfNodeExist(k);

            if (ptr == nullptr)
            {
                cout << "No node exist with key value: " << k << endl;
                return;
            }
            
            if (ptr->prev != nullptr)
                ptr->prev->next = ptr->next;
            else
                head = ptr->next;

            if (ptr->next != nullptr)
                ptr->next->prev = ptr->prev;
            
            ptr->next = nullptr;
            ptr->prev = nullptr;

            cout << "Node unlinked with key value: " << k << endl;
        }

        void updateNodeByKey(int k, int d)
        {
            Node* ptr = checkIfNodeExist(k);

            if (ptr == nullptr)
            {
                cout << "Node doesn't exist with key value: " << k << endl;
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
                cout << "No node in doubly linked list." << endl;
                return;
            }

            cout << endl << "Doubly linked list values: ";
            while (ptr != nullptr)
            {
                cout << "(" << ptr->key << "," << ptr->data << ") <-->";
                ptr = ptr->next;
            }
        }
};

int main()
{
    DoublyLinkedList obj;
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

