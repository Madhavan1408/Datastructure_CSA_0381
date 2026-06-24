#include <stdio.h>
int main() {
    int arr[100], n, pos, val, choice;

    printf("Enter size: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);

    printf("1.Insert 2.Delete 3.Display\n");
    scanf("%d",&choice);

    if(choice==1) {
        scanf("%d%d",&pos,&val);
        for(int i=n;i>=pos;i--)
            arr[i]=arr[i-1];
        arr[pos]=val;
        n++;
    }
    else if(choice==2) {
        scanf("%d",&pos);
        for(int i=pos;i<n;i++)
            arr[i]=arr[i+1];
        n--;
    }

    for(int i=0;i<n;i++)
        printf("%d ",arr[i]);
}