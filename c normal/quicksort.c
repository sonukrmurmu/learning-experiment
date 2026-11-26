#include <stdio.h>
void quicksortsss(int *arr,int lowest,int highest){
    if(highest<=lowest){
        return;
    }else{
        int pivot = highest;
        int k = lowest;
        for(int i =  lowest;i<highest;i++){
            if(arr[pivot]>arr[i]){
                int temp = arr[i];
                arr[i]=arr[k];
                arr[k]=temp;
                k++;
            }
        }
    int temp = arr[highest];
    arr[highest] = arr[k];
    arr[k] = temp;
    sortsss(arr,lowest,k-1);
    sortsss(arr,k+1,highest);
    }
}
int quickselectt(int *arr,int lowest,int highest,int target){
    //target is in calling function size/2
     if(highest<=lowest){
        return arr[lowest];
    }else{
        int pivot = highest;
        int k = lowest;
        for(int i =  lowest;i<highest;i++){
            if(arr[pivot]>arr[i]){
                int temp = arr[i];
                arr[i]=arr[k];
                arr[k]=temp;
                k++;
            }
        }
    int temp = arr[highest];
    arr[highest] = arr[k];
    arr[k] = temp;      
    if(k==target){
        return arr[k];
    }
    else if(k>target){
    return sortsss(arr,lowest,k-1);
    }else{
    return sortsss(arr,k+1,highest);
    }

}
}
