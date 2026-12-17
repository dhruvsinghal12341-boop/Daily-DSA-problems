int search(int* nums, int numsSize, int target) {
    int x = numsSize;
    int count = 0;
    int flag = 0;
    for (int i = 0 ; i < x ; i++){
        count++;
        if (nums[i]== target){
            flag = 1;
            break;
        }
    }
    if (flag == 1){
        return count-1;
    } else return -1;
}