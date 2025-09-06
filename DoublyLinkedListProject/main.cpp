#include <iostream> //Including Libraries

using namespace std;//Using Namespace

template<typename T>//Including template
struct Node{//Making Node Struct - Including Data, next, and prev
    T data;
    Node* next;
    Node* prev;
};

template<typename T>
class doublyLinkedList{//Class initialization
    public://Function/Constructors/Deconstructos/Operators
    doublyLinkedList();
    ~doublyLinkedList();
    doublyLinkedList(const doublyLinkedList& d);
    void operator=(const doublyLinkedList& d);
    
    void push(T data);
    void pop();
    int size() const;
    void print();
    T& at(int idx) const;
    
    void insert(T data, int pos);
    void remove(int pos);
    
    private://Private Member Elements
    Node<T>* head;
    Node<T>* tail;
    int numElements;
};

template<typename T>
doublyLinkedList<T>::doublyLinkedList(){//Constructor
    head = nullptr;
    tail = nullptr;
    numElements = 0;
}

template<typename T>
doublyLinkedList<T>::~doublyLinkedList(){//Deconstructor
    cout << "Destructor Called" << endl;
    while(head != nullptr){
        Node<T>* nextElement = head->next;
        delete head;
        head = nextElement;
    }
    head = tail = nullptr;
}

template<typename T>
doublyLinkedList<T>::doublyLinkedList(const doublyLinkedList& d){//Copy Constuctor
    cout << "Copy Constructor Called" << endl;
    head = tail = nullptr;
    numElements = 0;
    
    Node<T>* currentNode = d.head;
    while(currentNode != nullptr){
        push(currentNode->data);
        currentNode = currentNode->next;
    }
}

template<typename T>
void doublyLinkedList<T>::operator=(const doublyLinkedList& d){//Assignment Operator
    cout << "Assignment Operator called!" << endl;
    while(head != nullptr){
        Node<T>* nextElement = head->next;
        delete head;
        head = nextElement;
    }
    
    head = nullptr;
    numElements = 0;
    
    Node<T>* currentNode = d.head;
    while(currentNode != nullptr){
        push(currentNode->data);
        currentNode = currentNode->next;
    }
}

template<typename T>
void doublyLinkedList<T>::push(T data){//Push Function
    numElements++;
    Node<T>* newNode = new Node<T>;
    newNode->data = data;
    newNode->next = nullptr; // ✅ Added this line

    if(head == nullptr){
        head = tail = newNode;
        newNode->prev = nullptr;
    }
    else{
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    Node<T>* currentNode = head;

    while(currentNode->next != nullptr){
        cout << "Moving through list..." << endl;
        currentNode = currentNode->next;
    }
}

template<typename T>
void doublyLinkedList<T>::pop(){//Pop Function
    
    if(head == nullptr){
        return;
    }
    
    numElements--;
    
    if(head->next == nullptr){
        delete head;
        head = nullptr;
        return;
    }
    
    Node<T>* currentNode = head;
    while((*currentNode).next->next != nullptr){
        cout << "Moving through list..." << endl;
        currentNode = currentNode->next;
    }
    
    delete currentNode->next;
    currentNode->next = nullptr;
}

template<typename T>
int doublyLinkedList<T>::size()const {//Size Function
    return numElements;
}

template<typename T>
void doublyLinkedList<T>::print(){//Print Function
    Node<T>* currentNode = head;
    while(currentNode != nullptr){
        if(currentNode->next != nullptr){
            cout << currentNode->data << ", ";
        }
        if(currentNode->next == nullptr){
            cout << currentNode->data << endl;
        }
        currentNode = currentNode->next;
    }
}

template<typename T>
T& doublyLinkedList<T>::at(int index) const{//At Function
    Node<T>* currentNode = head;
    int i = 0;
    while(i < index){
        i++;
        currentNode = currentNode->next;
    }
    return currentNode->data;
}

template<typename T>
void doublyLinkedList<T>::insert(T data, int pos) {//Insert Function
    if(pos > numElements && pos < 0) {
        cout << "Position input is too high!" << endl;
        return;
    }
    else{
        Node<T>* newNode = new Node<T>;
        newNode->data = data; 

        if (pos == 0) { 
            newNode->next = head;
            head = newNode;
            numElements++;
        }

        Node<T>* currentNode = head;

        for(int i = 0; i < pos - 1; i++) { 
            currentNode = currentNode->next;
        }

        newNode->next = currentNode->next;
        currentNode->next = newNode;

        numElements++; 
    }
}

template<typename T>
void doublyLinkedList<T>::remove(int pos){//Remove Function
    if(pos > numElements && pos < 0) {
        cout << "Position input is too high!" << endl;
        return;
    }
    else if(head == nullptr){
        return;
    }
    else{
        Node<T>* currentNode = head;

        if(pos == 0){
            head = head->next;
            delete currentNode;
            numElements--;
            return;
        }

        for(int i = 0; i < pos - 1; i++) { 
            currentNode = currentNode->next;
        }

        Node<T>* deletionNode = currentNode->next;
        currentNode->next = deletionNode->next;
        delete deletionNode;
        numElements--; 
    }
}

void test(){//Test Case to Test the code
    doublyLinkedList<int> dll;
    
    dll.push(1);
    dll.push(2);
    dll.push(3);
    
    doublyLinkedList<int> dllCopy = dll;
    
    dllCopy.push(4);
    dllCopy.remove(1);
    dllCopy.remove(0);
    dllCopy.insert(5, 1);
    
    dll.print();
    dllCopy.print();
    
    dll = dllCopy;
    dll.print();
}

int main(){//Main Function
    test();
    
    return 0;
}