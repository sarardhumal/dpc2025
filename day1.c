//To sort the array

#include<stdio.h>
int main() {
   int n;
   printf("Enter size of Array:");
   scanf("%d",&n);
   int arr[n],i,j,temp;
   
   for(int p=0;p<n;p++){
       scanf("%d",&arr[p]);
       }
     for(i=0;i<n-1;i++){
         for(j=0;j<n-1;j++){
             if(arr[j]>arr[j+1]){
                 temp=arr[j];
                 arr[j]=arr[j+1];
                 arr[j+1]=temp;
             }
         }
     }
       
       for(int k=0;k<n;k++){
           printf("%d",arr[k]);
       }
return 0;
}
