#include<stdio.h>
#define size 5
int items[size];
int front = -1, rear =1;

int isFull(){
    if ((front == rear + 1) || (front == 0 && rear == size -1)) return 1;
    return 0;
    }

int isEmpty(){
    if (front == -1) return 1;
    return 0;
}
void enqueue(int element){
    if (isFull())
        printf("\n queue is full!! \n");
    else{
        if(front == -1) front = 0;
        rear=(rear + 1) % size;
        items[rear] = element;
        printf("\n inserted -> %d",element);
        }
    }
int dequeue(){
    int element;
    if(isEmpty()){
        printf("\n queue is empty !! \n");
        return (-1);
    }   else{
        element = items[front];
        if(front == rear){
            front = -1;
            rear = -1;
            }
            else{
                front =(front + 1)% size;
                }
                printf("\n Deleted element -> %d \n",element);
                }
                }
void display() {
    int i;
    if (isEmpty())
        printf(" \n empty queue\n");
    else{
        printf("\n Front -> %d",front);
        printf("\n Items ->");
        for (i = front;i !=rear; i = (i+1) % size){
            ptintf("%d" , items[i]);
            }
        printf("%d",items[i]);
        printf("\n Rear -> %d \n",rear);
            }
    }
    int main(){
        enQueue(10);
        enQueue(20);
        enQueue(30);
        }
