#include <stdio.h>
#include <stdlib.h>
#define MAX 10
void create_adjacency_matrix(int adj_matrix[MAX][MAX], int vertices);
void display_adjacency_matrix(int adj_matrix[MAX][MAX], int vertices);
int main() {
    int adj_matrix[MAX][MAX];
    int vertices, i, j;

    printf("Enter the number of vertices (max %d): ", MAX);
    scanf("%d", &vertices);

    create_adjacency_matrix(adj_matrix, vertices);
    display_adjacency_matrix(adj_matrix, vertices);

    return 0;
}