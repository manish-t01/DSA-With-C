//Queue implementation (Enque and dequeue)

#include <stdio.h>

// Array to store queue elements
int queue[5];

// front points to first element
// rear points to last element
int front = -1;
int rear = -1;

// Function to insert element into queue
void enqueue(int value) {

    // Check if queue is full
    if (rear == 4) {
        printf("Queue Full\n");
    }

    else {

        // If first element is inserted
        // set front to 0
        if (front == -1)
            front = 0;

        // Move rear forward
        rear = rear + 1;

        // Insert value at rear position
        queue[rear] = value;

        // Print inserted value
        printf("%d inserted\n", value);
    }
}

// Function to delete element from queue
void dequeue() {

    // Check if queue is empty
    if (front == -1 || front > rear) {
        printf("Queue Empty\n");
    }

    else {

        // Print deleted element
        printf("%d deleted\n", queue[front]);

        // Move front forward
        front = front + 1;
    }
}

// Function to display queue elements
void display() {

    int i;

    // Check if queue is empty
    if (front == -1 || front > rear) {
        printf("Queue Empty\n");
    }

    else {

        // Print queue elements
        printf("Queue: ");

        // Traverse queue from front to rear
        for (i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
    }

    // Move cursor to next line
    printf("\n");
}

// Main function
int main() {

    // Insert elements into queue
    enqueue(10);
    enqueue(20);
    enqueue(30);

    // Display queue
    display();

    // Delete one element
    dequeue();

    // Display queue again
    display();

    return 0;
}