//Breadth First Search (BFS) Using Array
#include <stdio.h>

int graph[5][5] = {
    {0,1,1,0,0},
    {1,0,0,1,1},
    {1,0,0,0,0},
    {0,1,0,0,0},
    {0,1,0,0,0}
};

int visited[5] = {0};
int queue[10];
int front = 0, rear = 0;

void bfs(int start)
{
    int i;

    queue[rear++] = start;
    visited[start] = 1;

    while(front < rear)
    {
        int node = queue[front++];

        printf("%d ", node);

        for(i = 0; i < 5; i++)
        {
            if(graph[node][i] == 1 && visited[i] == 0)
            {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

int main()
{
    printf("BFS Traversal: ");
    bfs(0);

    return 0;
}