#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *head;

void insertAtBeg(int data){
    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL) {
        printf("Memory Overflow\n");
        return;
    }else{
        new_node->data = data;
        new_node->next = NULL;
        if(head == NULL) {
            head = new_node;
        } else {
            new_node->next = head;
            head = new_node;
        }
    }
}

void insertAtEnd(int data){
    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL) {
        printf("Memory Overflow\n");
        return;
    }else{
        new_node->data = data;
        new_node->next = NULL;
        if(head == NULL) {
            head = new_node;
        } else {
            struct node *temp = head;
            while(temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = new_node;
        }
    }
}

void deleteAtBeg(){
    if(head == NULL) {
        printf("List is empty\n");
        return;
    } else {
        struct node *temp = head;
        head = head->next;
        free(temp);
    }
}

void deleteAtEnd(){
    if(head == NULL) {
        printf("List is empty\n");
        return;
    } else {
        struct node *temp = head;
        if(temp->next == NULL) {
            free(temp);
            head = NULL;
            return;
        }
        while(temp->next->next != NULL) {
            temp = temp->next;
        }
        free(temp->next);
        temp->next = NULL;
    }
}

void display(){
    if(head == NULL) {
        printf("List is empty\n");
        return;
    } else {
        struct node *temp = head;
        while(temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main(){
    insertAtBeg(20);
    insertAtEnd(30);
    insertAtEnd(40);
    display();
    insertAtBeg(10);
    display();
    deleteAtBeg();
    deleteAtEnd();
    display();

    return 0;
}