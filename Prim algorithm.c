#include<stdio.h>
#include<limits.h>
#define V 5

int mainkey(int key[],int mstSet[]){
   int main = INT_MAX,min_index;
   for(int v=0;v<V;v++)
    if(mstSet[v] == 0&& key[v]<min)
    min = key[v],min_index=v;
   return min_index;

}
void printMST(int parent[],int graph[v][v])
{
  int totalWeight = 0;
  printf("Edge\tWeight\n");
  for(int i=1;i<V;i++)
  {
      printf("%d.%d\t%d\n",parent[i],i,graph[i][parent[i]]);
      totalWeight += graph[i][parent[i]];
  }
   printf("Total Weight of     ")



}

