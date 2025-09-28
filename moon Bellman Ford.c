//Bellman Ford algorithm

#include <stdio.h>
#define INF 99999
#define MAX 100

struct Edge {
    int src, dest, weight;        //Edge নামে একটা স্ট্রাকচার ডিফাইন করা হলো যেটাতে আছে সোর্স নোড, ডেস্টিনেশন নোড এবং এজ এর ওজন (weight)।

};

void bellmanFord(int V, int E, struct Edge edge[], int source)  //Bellman-Ford এলগরিদমের জন্য ফাংশন ডিক্লেয়ার করা হলো, যেখানে V = নোড সংখ্যা, E = এজ সংখ্যা, edge[] হচ্ছে এজ গুলোর অ্যারে, আর source হলো স্টার্টিং নোড।
{
    int dist[MAX];                     //একটা অ্যারে dist ডিক্লেয়ার করা হলো যেখানে সোর্স থেকে প্রতিটি নোডের দূরত্ব রাখা হবে।

    // Initialize distances

    for (int i = 0; i < V; i++)
        dist[i] = INF;                     //প্রথমে সব নোডের দূরত্বকে ইনফিনিটি (অসীম) ধরে নেওয়া হলো, শুধু সোর্স নোডের দূরত্ব ০ দেওয়া হলো কারণ নিজেকেই দূরত্ব শূন্য।
    dist[source] = 0;


    // Relax all edges V-1 times

    for (int i = 1; i <= V - 1; i++)         //বাইরের লুপ V-1 বার চলে, কারণ Bellman-Ford এজ গুলোকে বারবার রিল্যাক্স করা হয়। ভিতরের লুপ সব এজ গুলোকে একবার একবার চেক করে।
        {
        for (int j = 0; j < E; j++)
        {
            int u = edge[j].src;
            int v = edge[j].dest;
            int w = edge[j].weight;             //প্রতিটি এজ থেকে সোর্স u, ডেস্টিনেশন v এবং ওজন w নেয়া হয়।


            if (dist[u] != INF && dist[u] + w < dist[v])      //যদি u পর্যন্ত দূরত্ব অসীম না হয় এবং u থেকে v যাওয়ার নতুন পথ আগের চেয়ে ছোট হয়, তাহলে v এর দূরত্ব আপডেট করা হয়।
                dist[v] = dist[u] + w;
        }
    }

    // Check for negative-weight cycles

    for (int j = 0; j < E; j++) {
        int u = edge[j].src;
        int v = edge[j].dest;
        int w = edge[j].weight;
        if (dist[u] != INF && dist[u] + w < dist[v])
        {
            printf("Graph contains negative weight cycle\n");        //সব রিল্যাক্স করার পর আবার চেক করা হয় যদি কোন এজ এখনও রিল্যাক্স হতে পারে। এটা মানে নেগেটিভ ওয়েট সাইকেল আছে, তাই ওটা দেখিয়ে প্রোগ্রাম থামানো হয়।
            return;
        }
    }

    // Print distances

    printf("\nVertex\tDistance from Source %d\n", source);     //সোর্স থেকে প্রতিটি নোডের দূরত্ব প্রিন্ট করে। যদি কোন নোড পৌঁছানো না যায় তাহলে INF দেখায়।
    for (int i = 0; i < V; i++) {
        if (dist[i] == INF)
            printf("%d\tINF\n", i);
        else
            printf("%d\t%d\n", i, dist[i]);
    }
}


int main()

{

    int V, E;
    printf("Enter number of vertices: ");
    scanf("%d", &V);
    printf("Enter number of edges: ");
    scanf("%d", &E);

    struct Edge edge[MAX];

    printf("Enter edges (source destination weight):\n");
    for (int i = 0; i < E; i++) {
        printf("Edge %d: ", i + 1);
        scanf("%d %d %d", &edge[i].src, &edge[i].dest, &edge[i].weight);
    }

    int source;

    printf("Enter the source vertex: ");
    scanf("%d", &source);

    bellmanFord(V, E, edge, source);          //Bellman-Ford ফাংশন কল করা হলো ইউজারের ইনপুট দিয়ে।

    return 0;
}
