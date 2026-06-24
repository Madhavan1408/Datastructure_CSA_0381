#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* head = NULL;

// Insert at beginning
void insert(int val) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = val;
    newNode->next = head;
    head = newNode;
}

// Delete first node
void delete() {
    if(head == NULL) {
        printf("List Empty\n");
        return;
    }
    struct node* temp = head;
    head = head->next;
    free(temp);
}

// Display list
void display() {
    struct node* temp = head;
    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    insert(10);
    insert(20);
    insert(30);
    display();

    delete();
    display();
}