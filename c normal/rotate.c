#include<stdio.h>
#include<stdlib.h>
void reverse(int *nums ,int left,int right){
     while(left<right){
     int temp = nums[left];
     nums[left] = nums[right];
     nums[right] = temp;
     left++;
     right--;
     }
}
void rotate(int* nums, int numsSize, int k) {
    if(k>numsSize){
    k=k%numsSize;
    }
    reverse(nums,0,numsSize-1);
    reverse(nums,0,k-1);
    reverse(nums,k,numsSize-1);    
}

int main()
{
    int arr[7] = {1,2,3,4,5,6,7};
    rotate(arr,7,3);
    for(int i = 0;i<7;i++){
      printf("%d",arr[i]);
      }
      return 0;
}
