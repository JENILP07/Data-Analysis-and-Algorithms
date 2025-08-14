// Implementing stack using array
#include <stdio.h>
#include <stdlib.h>

#define SIZE 100

int stack[SIZE];
int top = -1;

// Removes the top element from the stack. 
// Parameters: None
// Return type: None
void pop()
{
    if (top <= -1)
    {
        printf("Stack Underflow !!");
        return;
    }
    else
    {
        top--;
    }
}

// Pushes an element onto the stack. 
// Parameters: x - the element to be pushed onto the stack
// Return type: None
void push(int x)
{
    //Overflow Staement
    if (top  + 1 >= SIZE)
    {
        printf("Stack Overflow !!");
        return;
    }else{
        stack[++top] = x;
    }
}

void peep(){
    
    // Peeks at the top element of the stack without removing it. 
    // It checks if the stack is empty and prints an error message if it is. 
    // Otherwise, it prints the top element of the stack. 
    // Parameters: None
    // Return type: Noneif (top <= -1)
    {
        printf("Stack Underflow !!");
        return;
    }else{
        printf("%d\n",stack[top]);
    }
}

// Changes the value at a specified index in the stack. 
// Parameters: index - the position in the stack where the value will be changed, 
//             value - the new value to be placed at the specified index.
// Return type: None
void change(int index,int value){
    if (top - index +1 <= -1 || index <=-1){
        printf("Invalid Index !!");
    }else{
        stack[index] = value;
    }
}

// Displays the elements of the stack. 
// Parameters: None
// Return type: None
void display(){
    if (top <= -1)
    {
        printf("Stack Empty !!");
    }else{
        for(int i=top;  i >= 0 ; i--){
            printf("The Elements are : ");
            printf("%d\n",stack[i]);
        }
    }
    
}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    push(60);
    push(70);

    change(0,100);
    
    display();

    pop(); 
    
    peep(); 

    return 0;
}