#include <stdio.h>

int queue[5];
int front = -1;
int rear = -1;

// Insert element
void enqueue(int value) {

    // Check if queue is full
    if ((rear + 1) % 5 == front) {
        printf("Queue Full\n");
    }

    else {

        // First element
        if (front == -1) {
            front = 0;
        }

        // Move rear
        rear = (rear + 1) % 5;

        // Insert value
        queue[rear] = value;
    }
}

// Delete element
void dequeue() {

    // Check if queue is empty
    if (front == -1) {
        printf("Queue Empty\n");
    }

    else {

        printf("%d deleted\n", queue[front]);

        // Last element deleted
        if (front == rear) {
            front = -1;
            rear = -1;
        }

        else {

            // Move front
            front = (front + 1) % 5;
        }
    }
}

// Display queue
void display() {

    int i;

    if (front == -1) {
        printf("Queue Empty\n");
    }

    else {

        printf("Queue: ");

        i = front;

        while (i != rear) {

            printf("%d ", queue[i]);

            i = (i + 1) % 5;
        }

        printf("%d", queue[rear]);

        printf("\n");
    }
}

int main() {

    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();

    dequeue();

    display();

    enqueue(40);
    enqueue(50);

    display();

    return 0;
}