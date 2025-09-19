// #include <stdio.h>
// int main()
// {
//     int arr[7]={1,2,3,4,5,6,7};
//     int k=0;
//     scanf("%d",&k);
//     int left=0;
//     int right=sizeof(arr)/sizeof(arr[0])-1;
//     int found=0;
//      while(left<=right)
//      {
//      int m=(left+right)/2;
//      if(k<arr[m])
//      {
//         right=m-1;
//         if(k==arr[m-1])
//         {
//             printf("找到了，是第%d个数",m);
//             found++;
//             break;
//         }
//      }
//      else
//      if(k>arr[m])
//      {
//      left=m+1;
//      if(k==arr[m-1])
//      {
//         printf("找到了，是第%d个数",m);
//         found++;
//         break;
//      }
//      }
//      else
//      if(k==arr[m-1])
//      {
//         printf("找到了，是第%d个数",m);
//         found++;
//         break;
//      }
//      }
//     if(found==0)
//     {
//     printf("没找到这个数");
//     }
//     return 0;

// }
#include <stdio.h>
#include <stdbool.h>
#define MaxSize 100
typedef int Elemtype;
typedef struct{
   Elemtype data[MaxSize];
   int length;
}seqlist;
void func1(seqlist* l,int a[],int n)    //用一个已知数组给顺序表进行一个初始化
{
   l=(seqlist*)malloc(sizeof(seqlist));
   int k=0,i=0;
   while(i<n)
   {
      l->data[k]=a[i];
      k++;
      i++;
   }
   l->length=k;
}
void func2(seqlist* l)
{
   free(l);   //顺序表删除操作
}


void func3(seqlist* l)
{
   return(l->length==0);    //判断这个顺序表是否为空表
}

int func4(seqlist* l)
{
   return(l->length);    //查看线性表的长度
}

void func5(seqlist* l)    //输出线性表里面的元素
{
   for(int i=0;i<l->length;i++)
   {
      printf("%d ",l->data[i]);
   }
}

int func6(seqlist* l,int m)    //查找顺序链表里面第几个元素
{
   if(m<0||m>l->length-1)
   printf("区间输入错误");
   else
   printf("%d",l->data[m-1]);
   
}

int func7(seqlist* l,Elemtype e)   //查看某个元素是否在线性表中存在
{
   for(int i=0;i<l->length;i++)
   {
        if(e==l->data[i])
        {
         printf("找到了,是第%d个元素",i);
         return i;
        }
   }
   return 0;
}

bool func8(seqlist* l,int i,Elemtype e)    //在任意位置对顺序链表进行插入元素操作
{
   if(i<1||i>l->length)  return false;
   i--;
   for(int k=l->length;k>i;k--)
   {
      l->data[k]=l->data[k-1];
   }
   l->data[i]=e;
   l->length+=1;
   return true;
}

bool func9(seqlist* l,int i,Elemtype e)   //对顺序表任意一个元素进行删除操作
{
   if(i<1||i>l->length)  return 0;
   i--;
   for(int k=i;k<l->length-1;k++)
   {
      l->data[k]=l->data[k+1];
   }
   l->length--;
   return true;
}
int main()
{
   seqlist l;
   int arr[50];
   for(int i=0;i<50;i++)
   {
      scanf("%d",arr[i]);  
   }
   func1(&l,arr,sizeof(arr));
   return 0;

}
