#include <stdio.h>
#include <string.h>
#define N 1000001
int data[N];
int leafs[N];
int main()
{
    int n, l, r, k;
    int depth, temp=0;
    scanf("%d", &n);
    memset(data, 0, sizeof(int)*(n+1));
    memset(leafs, 0, sizeof(int)*(n+1));
    for (int i=1; i<=n; i++){
        scanf("%d %d", &l, &r);
        if (!(l+r)){
            leafs[0]++;
            leafs[leafs[0]] = i;
            continue;
        }
        data[l] = i; data[r] = i;
    }
    for (int i=1; i<= leafs[0]; i++){
        k = leafs[i]; temp = 0;
        while (k!=1) {
            temp++; k = data[k];
        }
        if (temp > depth) depth = temp;
    }
    printf("%d\n", depth+1);
    return 0;
}