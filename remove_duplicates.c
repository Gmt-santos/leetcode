// 26. Remove Duplicates from Sorted Array
int removeDuplicates(int* nums, int numsSize) {
    int k=0;
    int already[201]={0};
    int i;
    for(i=0;i<numsSize;i++){
        if(already[nums[i]+100]==0){
            already[nums[i]+100]=1;
            nums[k]=nums[i];
            k++;
        }
    }
    return k;
}