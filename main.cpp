#include <iostream> // Provides input/output functions
#include <queue> // Provides std::queue
#include <string> // Provides std::string

// Function that displays all elements in the queue
void display(std::queue<std::string> q)
{
    // Continues while the queue is not empty
    while (!q.empty())
    {
        // Displays the element at the front
        std::cout << q.front() << " ";

        // Removes the front element from the copy of the queue
        q.pop();
    }

    // Moves to the next line
    std::cout << std::endl;
}


int main()
{
    // Creates a queue that stores strings
    std::queue<std::string> students;

    // Creates an array containing student names
    std::string names[] = {"Loreen", "Keara", "Guillian", "Jasmine", "Marion"};

    // Adds each name to the queue
    for (int i = 0; i < 5; i++)
    {
        // push() adds an element to the back of the queue
        students.push(names[i]);
    }


    // Displays the current queue
    std::cout << "The queue is:  ";
    display(students);


    // Checks whether the queue is empty
    // empty() returns true if the queue has no elements
    // and false if it contains elements
    std::cout << "empty? "
              << students.empty() << std::endl;


    // Gets the number of elements currently in the queue
    std::cout << "size: "
              << students.size() << std::endl;


    // Gets the first element in the queue
    // A queue follows FIFO — First In, First Out
    std::cout << "Front: "
              << students.front() << std::endl;


    // Gets the last element in the queue
    std::cout << "Back: "
              << students.back() << std::endl;


    // Removes the first element from the queue
    students.pop();

    // Displays the queue after removing the first element
    std::cout << "pop: ";
    display(students);


    // Adds Sidney to the back of the queue
    students.push("Sidney");

    // Displays the queue after adding Sidney
    std::cout << "push: ";
    display(students);


    // Ends the program successfully
    return 0;
}
