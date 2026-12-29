int search(int *nums, int numsSize, int target) {
    if (numsSize == 0) return -1;

    int right_edge = numsSize -1;
    int left_edge = 0;

    while (left_edge <= right_edge){
        int mid_point = (right_edge + left_edge) / 2;

        if (nums[mid_point] > target) right_edge = mid_point-1;
        else if (nums[mid_point] < target) left_edge = mid_point+1;
        else return mid_point;
    }

    return -1;
}

/****** 
 * WHAT WAS CORE IDEA? Well this is a basic binary search implementation. where we loop until the left edge becomes greater than right edge. In that process we shift the edges variables (to left or right depending on what edge it is)
 * until we either hit the previously mentioned condition or find target value.
 
 * WHAT TIME COMPLEXITY? O (log n)
 *
 * WHAT SPACE COMPLEXITY? O (1)
 * 
 *  ***/
