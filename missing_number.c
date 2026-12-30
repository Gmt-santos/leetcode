//268. Missing Number
int missingNumber(int* nums, int numsSize) {
    int sum=numsSize*(numsSize+1)/2;
    int realsum=0;
    for(int i=0;i<numsSize;i++){
        realsum+=nums[i];
    }
    return sum-realsum;
}