#include<vector>

struct Node {
    int data;
    Node* next;
    Node(int value) : data(value), next(nullptr) {}
};

class LinkedList {
    private: 
    Node* head;

    public:
        LinkedList() : head(nullptr) {}

        ~LinkedList() {
            while(!isEmpty()) {
                Node* temp = head;
                head = head->next;
                delete temp;
            }
        }

        bool isEmpty() const { return head == nullptr; }

        int get(int index) {
            if (isEmpty()) return -1;

            Node* current = head;

            for (int i = 0; i < index; i++) {
                if (current == nullptr) return -1;

                current = current->next;
            }

            if (current == nullptr) return -1;

            return current->data;

        }

        void insertHead(int val) {
            Node* newNode = new Node(val);

            if (isEmpty()) {
                head = newNode;
                return;
            }

            newNode->next = head;
            head = newNode;
        }
        
        void insertTail(int val) {
            Node* newNode = new Node(val);
            
            if (isEmpty()) {
                head = newNode;
                return;
            }
            
            Node* current = head;

            while(current->next != nullptr) current = current->next;

            current->next = newNode;
        }

        bool remove(int index) {
            if (isEmpty()) return false;

            if (index == 0) {
                Node* temp = head;
                head = head->next;
                delete temp;
                return true;
            }

            Node* current = head;

            for (int i = 0; i < index - 1; i++) {
                if (current == nullptr || current->next == nullptr) return false;

                current = current->next;
            }

            if (current == nullptr || current->next == nullptr) return false;

            Node* temp = current->next;
            current->next = temp->next;
            delete temp;
            return true;
            
        }

        vector<int> getValues() {
            vector<int> values;
            Node* current = head;
            while (current != nullptr) {
                values.push_back(current->data);
                current = current->next;
            }
            return values;
        }
};
