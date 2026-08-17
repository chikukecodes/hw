#include <stdio.h>

int main( ) {

    int queue[5], front = -1, rear = -1, size=5;

    void enqueue(int x) {
        if((rear+1)%size == front) {
            printf("Queue is full\n");
        } 
        else {
            
            rear = (rear + 1) % size;
            queue[rear] = x;
            printf("%d enqueued to queue\n", x);
        }
    }
}