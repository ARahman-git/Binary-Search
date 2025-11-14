#include <iostream>
using namespace std;
int BinarySearch(int arr[], int key, int high,int low = 0)
{
    while (low <= high)
    {
       int mid = (low+ high)/2;

        if (arr[mid] == key)
        {
            return mid;
        }
        else if (arr[mid] > key)
        {
            high = mid -1;
        }
        else
            low = mid + 1;

    }
    return -1;
}

void InsertionSort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i -1;

        while (j >=0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;

    }
}
int main()
{
    int arr[] = {1,56,57,34,23,4,65,756,3,542,4,58,5,63,2,3421,43,6,4,756,856,63,5,2,42,54,7,68,6,74,52,31,3,23,65,867,85,6,34,24,23,4};

    int n = std::size(arr);  // Find number of elements

    InsertionSort(arr, n);   // Sort the array

    // Print the sorted array
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }


    int index = BinarySearch(arr, 43, n-1);

    if (index != -1)
    {
        cout<< "Element found at index " << index<<endl;
    }
    else
    {
        cout<< "element is not found";
    }

}