#include <stdio.h>
int main()
{
    int arr[7]={1,2,3,4,5,6,7};
    int k=0;
    scanf("%d",&k);
    int left=0;
    int right=sizeof(arr)/sizeof(arr[0])-1;
    int found=0;
     while(left<=right)
     {
     int m=(left+right)/2;
     if(k<arr[m])
     {
        right=m-1;
        if(k==arr[m-1])
        {
            printf("找到了，是第%d个数",m);
            found++;
            break;
        }
     }
     else
     if(k>arr[m])
     {
     left=m+1;
     if(k==arr[m-1])
     {
        printf("找到了，是第%d个数",m);
        found++;
        break;
     }
     }
     else
     if(k==arr[m-1])
     {
        printf("找到了，是第%d个数",m);
        found++;
        break;
     }
     }
    if(found==0)
    {
    printf("没找到这个数");
    }
    return 0;
}