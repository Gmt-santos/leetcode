//75. Sort Colors
int sort(int init,int end,int *nums){
    int i,j=0,aux;
    int pivot=nums[end];
    for(i=0;i<end;i++){
        if(nums[i]<=pivot){
            aux=nums[i];
            nums[i]=nums[j];
            nums[j]=aux;
            j++;
        }
    }
    nums[end]=nums[j];
    nums[j]=pivot;
    return j;
}
void quicksort(int init,int end,int *nums){
    if(init<end){
        int pivot=sort(init,end,nums);
        quicksort(pivot+1,end,nums);
        quicksort(init,pivot-1,nums);
    }
}
void sortColors(int* nums, int numsSize) {
    quicksort(0,numsSize-1,nums);
}