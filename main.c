#include <stdio.h>

int SumArray(int* nums, int numsSize) {

    int sum = 0;

    for(int i = 0; i < numsSize; i++) {
        sum += nums[i];
    }

    printf("%d", sum);

    return sum;
}

int main()
{
    int numbers[5] = {10, 20, 30, 40, 50};

    int arrSum = SumArray(numbers, 5);
    
    return 0;
}
