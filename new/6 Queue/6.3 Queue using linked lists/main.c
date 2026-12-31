//
//  main.c
//  Queue using linked lists
//
//  Created by Swilam on 31/12/2026.
//

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>


// define the node and 2 pointers
// first is for deleting from the first
// rear is for inserting at the end
struct Node{
    int value;
    struct Node *next;
} *first, *rear;



// we check is full by checking if the heap in the memory has space for new node

bool isFull(){
    struct Node *t;
    t = (struct Node *)malloc(sizeof(struct Node));
    
    // if t is null means no space
    if(t == NULL){
        return true;
    }

    // else then remove t to avoid memory leak
    // and return true
    else{
        free(t);
        return false;
    }
}

// if first is null means the queue is empty
bool isEmpty(){
    return first == NULL;
}


// for adding node to the queue
void enqueue(int value){

    // if it's full print the message
    if(isFull()){
        printf("Queue is full");
    }
    else{

        // create new node
        struct Node *t;
        t = (struct Node *)malloc(sizeof(struct Node));

        // init the data for the new node
        t->value = value;
        t->next = NULL;

        
        // if it's not the first node in the queue
        // just add t to the end of the queue
        if(rear != NULL && first != NULL){
            rear->next = t;
            rear = t;
        }

        // else make the 2 pointers first and rear points at it
        else{
            first = rear = t;
        }
        
        
    }
    
    
}

// for deleting node from the queue
int dequeue(){
    int x = 0;

    // if the queue is not empty
    if(!isEmpty()){

        //store the item to be deleted in temp
        struct Node *t;
        t= first;

        // move first to the next node
        first = first->next;

        //store the value to be deleted
        x = t->value;

        // free the item from memory
        free(t);

    }
    return x;

}

// display the queue items
void display(struct Node *p){
    while (p) {
        printf("%d ",p->value);
        p = p->next;
    }
    printf("\n");

    
}




int main(int argc, const char *argv[]) {
    enqueue(5);
    enqueue(10);
    enqueue(15);
    enqueue(20);
    enqueue(25);
    
    display(first);
    
    printf("deleted item %d\n",dequeue());
    
    
    display(first);


  return 0;
}
