#include <stdio.h>
int findFirst(int a[], int n, int target) {
int low = 0, high = n - 1, result = -1;
while (low <= high) {
int mid = (low + high) / 2;
if (a[mid] == target) 
{
result = mid;
high = mid - 1;
} 
else if (a[mid] < target) 
{
low = mid + 1;
} 
else {
high = mid - 1;
}
}
return result;
}
int findLast(int a[], int n, int target) 
{
int low = 0, high = n - 1, result = -1;
while (low <= high) 
{
int mid = (low + high) / 2;if (a[mid] == target) 
{
result = mid;
low = mid + 1;
}
else if (a[mid] < target) 
{
low = mid + 1;
} 
else 
{
high = mid - 1;
}
}
return result;
}
int main() 
{
int n, target, i;
scanf("%d", &n);
int nums[n];
for (i = 0; i < n; i++) 
{
scanf("%d", &nums[i]);
}
scanf("%d", &target);
printf("%d,%d", findFirst(nums, n, target),
findLast(nums, n, target));
return 0;
}
