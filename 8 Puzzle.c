
#include <stdio.h>
#include <stdlib.h>

int goal[9] = {1,2,3,4,5,6,7,8,0};
int visited[1000000] = {0};
int nodes = 0;

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

int encode(int a[]) {
    int x = 0;
    for(int i = 0; i < 9; i++)
        x = x * 10 + a[i];
    return x;
}

int isGoal(int a[]) {
    for(int i = 0; i < 9; i++)
        if(a[i] != goal[i])
            return 0;
    return 1;
}

void display(int a[]) {
    for(int i = 0; i < 9; i++) {
        printf("%d ", a[i]);
        if(i % 3 == 2)
            printf("\n");
    }
    printf("\n");
}

int dfs(int a[], int depth) {
    if(isGoal(a)) {
        printf("Goal State Found!\n");
        display(a);
        return 1;
    }

    if(depth == 0)
        return 0;

    int key = encode(a);

    if(visited[key])
        return 0;

    visited[key] = 1;
    nodes++;

    int pos = 0;

    for(int i = 0; i < 9; i++)
        if(a[i] == 0)
            pos = i;

    int x = pos / 3;
    int y = pos % 3;

    for(int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];

        if(nx >= 0 && nx < 3 && ny >= 0 && ny < 3) {
            int b[9];

            for(int j = 0; j < 9; j++)
                b[j] = a[j];

            int newPos = nx * 3 + ny;

            b[pos] = b[newPos];
            b[newPos] = 0;

            if(dfs(b, depth - 1))
                return 1;
        }
    }

    return 0;
}

int main() {
    int a[9];

    printf("Enter 8 puzzle (use 0 for blank):\n");

    for(int i = 0; i < 9; i++)
        scanf("%d", &a[i]);

    printf("\nInitial State:\n");
    display(a);

    if(dfs(a, 30))
        printf("Solution Found!\n");
    else
        printf("Solution not found within depth limit.\n");

    printf("Visited Nodes: %d\n", nodes);

    return 0;
}
