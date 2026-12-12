#include <iostream>
int targetsum(int *arr, int start, int end, int target, int sum)
{
    if (!arr)
        return -1;

    if (start == end)
    {
        if (sum == target)
            return 1;
        return 0;
    }

    return targetsum(arr, start + 1, end, target, sum + arr[start]) + targetsum(arr, start + 1, end, target, sum);
}
int main()
{
    int arr[3]{1, 2, 3};
    int target = 3;
    int count{};
    count = targetsum(arr, 0, 3, target, 0);
    std::cout << count;
}
