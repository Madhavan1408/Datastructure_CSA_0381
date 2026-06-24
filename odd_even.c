#include <stdio.h>
int main() {
    int n, num;
    printf("Enter count: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++) {
        scanf("%d",&num);
        if(num%2==0) printf("Even\n");
        else printf("Odd\n");
    }
}