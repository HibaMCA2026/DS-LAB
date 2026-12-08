#include<stdio.h>

int main()
{
    int n,cost[10][10],dist[10],visited[10]={0};
    int i,j,src,min,u;

    printf("Enter number of vertices:");
    scanf("%d",&n);

    printf("Enter cost matrix:\n");

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&cost[i][j]);

            if(i!=j && cost[i][j]==0)
                cost[i][j]=999;
        }
    }

    printf("Enter source vertex:");
    scanf("%d",&src);

    for(i=0;i<n;i++)
        dist[i]=cost[src][i];

    visited[src]=1;
    dist[src]=0;

    for(i=1;i<n;i++)
    {
        min=999;
        u=-1;

        for(j=0;j<n;j++)
        {
            if(!visited[j] && dist[j]<min)
            {
                min=dist[j];
                u=j;
            }
        }

        if(u==-1)
            break;

        visited[u]=1;

        for(j=0;j<n;j++)
        {
            if(!visited[j] && dist[u]+cost[u][j]<dist[j])
            {
                dist[j]=dist[u]+cost[u][j];
            }
        }
    }

    printf("Shortest distances:\n");

    for(i=0;i<n;i++)
    {
        if(dist[i]==999)
            printf("%d to %d = INF\n",src,i);
        else
            printf("%d to %d = %d\n",src,i,dist[i]);
    }

    return 0;
}
