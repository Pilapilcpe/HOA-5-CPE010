#ifndef QUEUE_H // Header guard
#define QUEUE_H // Defines the header guard

// Node class
// Represents one node in the queue.
template <typename T>
class qnode {
public:
    T data; // Stores the data inside the node
    qnode* next; // Points to the next node
};


// Creates a new queue node
template <typename T>
qnode<T>* new_Node(T newData) {

    // Dynamically creates a new node
    qnode<T>* newNode = new qnode<T>;

    // Stores the given data in the new node
    newNode->data = newData;

    // New node does not point to another node yet
    newNode->next = nullptr;

    // Returns the address of the new node
    return newNode;
}


// Adds a new node to the back of the queue
template <typename T>
void enqueue(qnode<T>** frontptr,qnode<T>** backptr,T newData) {

    // Creates a new node containing newData
    qnode<T>* newNode = new_Node(newData);

    // Checks if the queue is empty
    if((*frontptr) == nullptr && (*backptr) == nullptr) {

        // The new node becomes the front
        (*frontptr) = newNode;

        // The new node also becomes the back
        (*backptr) = newNode;
    }

    // Makes the current back point to the new node
    (*backptr)->next = newNode;

    // Updates back so it points to the new last node
    (*backptr) = newNode;
}


// Removes the front node from the queue
template <typename T>
void dequeue(qnode<T>** frontptr,qnode<T>** backptr) {

    // Pointer used to store the node that will be deleted
    qnode<T>* deletenode = nullptr;

    // Saves the current front node
    deletenode = (*frontptr);


    // Checks if the queue contains only one node
    if((*frontptr)->next == nullptr && (*backptr)->next == nullptr) {

        // Queue becomes empty
        (*frontptr) = nullptr;
        (*backptr) = nullptr;

        // Deletes the only node
        delete deletenode;

        // Stops the function
        return;
    }


    // Moves front to the next node
    (*frontptr) = deletenode->next;

    // Removes the link from the deleted node
    deletenode->next = nullptr;

    // Deletes the old front node
    delete deletenode;
}


// Displays all elements in the queue
template <typename T>
void Display(qnode<T>** frontptr,qnode<T>** backptr) {

    // Starts at the front of the queue
    qnode<T>* current = (*frontptr);

    // Traverses the queue until there are no more nodes
    while(current != nullptr) {

        // Displays the current node's data
        std::cout << current->data << " ";

        // Moves to the next node
        current = current->next;
    }

    // Moves to the next line
    std::cout << std::endl;
}


// Front function
template <typename T>
void frontvar(qnode<T>** frontptr) {

    // Checks if the queue is not empty
    if((*frontptr) != nullptr) {

        // The function currently has no operation here.
        // You could display the front value here.
    }
}

#endif // Ends the header guard
