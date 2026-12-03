#include <stdio.h>

#define INF 9999

int main()
{
    int cost[20][20], visited[20] = {0};
    int n, i, j, min, u, v, total = 0;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the cost matrix (0 for no edge):\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(i != j && cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    visited[0] = 1;

    printf("Edges in Minimum Spanning Tree:\n");

    for(i = 0; i < n - 1; i++)
    {
        min = INF;
        u = -1;
        v = -1;

        for(j = 0; j < n; j++)
        {
            if(visited[j])
            {
                for(int k = 0; k < n; k++)
                {
                    if(!visited[k] && cost[j][k] < min)
                    {
                        min = cost[j][k];
                        u = j;
                        v = k;
                    }
                }
            }
        }

        if(v == -1)
        {
            printf("Graph is disconnected.");
            return 0;
        }

        printf("%d - %d : %d\n", u + 1, v + 1, min);

        visited[v] = 1;
        total += min;
    }

    printf("Total cost of MST = %d", total);

    return 0;
}
