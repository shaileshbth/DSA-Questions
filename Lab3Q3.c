#include <stdio.h>

int main()
{
    int a[100], n, i, key;
    int linearCount = 0, binaryCount = 0;
    int l = 0, r, mid, found = 0;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter %d sorted elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the key to search: ");
    scanf("%d", &key);

    // Linear Search
    for(i = 0; i < n; i++)
    {
        linearCount++;

        if(a[i] == key)
        {
            break;
        }
    }

    // Binary Search
    r = n - 1;

    while(l <= r)
    {
        mid = (l + r) / 2;
        binaryCount++;

        if(a[mid] == key)
        {
            found = 1;
            break;
        }
        else if(a[mid] < key)
        {
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }

    printf("\nSearch Comparison:\n");
    printf("Linear Search Comparisons = %d\n", linearCount);
    printf("Binary Search Comparisons = %d\n", binaryCount);

    return 0;
}