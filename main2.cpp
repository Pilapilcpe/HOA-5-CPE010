#include <iostream> // Provides input/output functions
#include "QUEUE.h" // Includes the custom queue functions and qnode class

int main(){

    // Creates a pointer named front.
    // It points to the first node in the queue.
    qnode<char>* front = nullptr;

    // Creates a pointer named back.
    // It points to the last node in the queue.
    qnode<char>* back = nullptr;


    // Adds 'L' to the queue.
    enqueue(&front, &back, 'L');

    // Displays the data at the front and back of the queue.
    std::cout << front->data << " " << back->data << std::endl;


    // Adds 'O' to the back of the queue.
    enqueue(&front, &back, 'O');

    // Displays the front and back data.
    std::cout << front->data << " " << back->data << std::endl;


    // Adds 'R' to the back of the queue.
    enqueue(&front, &back, 'R');

    // Displays the front and back data.
    std::cout << front->data << " " << back->data << std::endl;


    // Adds 'E' to the back of the queue.
    enqueue(&front, &back, 'E');

    // Displays the front and back data.
    std::cout << front->data << " " << back->data << std::endl;


    // Adds another 'E' to the back of the queue.
    enqueue(&front, &back, 'E');

    // Displays the front and back data.
    std::cout << front->data << " " << back->data << std::endl;


    // Adds 'N' to the back of the queue.
    enqueue(&front, &back, 'N');

    // Displays the front and back data.
    std::cout << front->data << " " << back->data << std::endl;


    // Removes the first element from the queue.
    dequeue(&front, &back);

    // Displays the new front and back data.
    std::cout << front->data << " " << back->data << std::endl;


    // Calls frontvar() to display or work with the front value.
    frontvar(&front);


    // Displays the contents of the queue.
    Display(&front, &back);


    // Ends the program successfully.
    return 0;
}
