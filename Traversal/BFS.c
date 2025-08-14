#include <stdio.h>
#include <stdlib.h>

#define Size 8

int Queue[Size];
int front = -1;
int rear = -1;

void enqueue(int x){
    if(rear == Size - 1  ){
        printf("Queue Overflow !!");
        return;
    }else{
        if(front == -1){front = 0;}
        rear++;
        Queue[rear] = x;
        
    }
}

void dequeue(){
    if(front == -1 || front > rear){
        printf("Queue Underflow !!");
        return;
    }else{
        front++;
    }
}
int isQueueEmpty(){
    if(front == -1 || front > rear){
        return 1;
    }
    return 0;
}

void bfs(int graph[Size][Size]){
    int visited[Size] = {0};
    int j;
    
    enqueue(0);
    visited[0] = 1;
    
    while(!isQueueEmpty()){
        int current = Queue[front];
        dequeue();
        printf("%d ", current);
        
        for(j = 0; j < Size; j++){
            if(graph[current][j] == 1 && !visited[j]){
                enqueue(j);
                visited[j] = 1;
            }
        }
    }
    printf("\n");
}

int main(){
    int graph[Size][Size] = {
        {0,1,1,1,0,0,0,0},
        {1,0,1,0,1,1,0,0},
        {1,1,0,0,0,1,0,0},
        {1,0,0,0,0,0,1,1},
        {0,1,0,0,0,1,0,0},
        {0,1,1,0,1,0,0,0},
        {0,0,0,1,0,0,0,1},
        {0,0,0,1,0,0,1,0}
    };
    bfs(graph);
    return 0;
}