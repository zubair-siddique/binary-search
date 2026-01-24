#include<iostream>
using namespace std;

int main()
{
    int arr[] = {1,2,3,4,5,6,7,8};

    for(int i = 0; i < 8; i++)
    {
        cout << arr[i] << " ";
    }

    // binary search
    int search;
    cout << "\nEnter number to search (1 - 8): ";
    cin >> search;

    int start = 0;
    int end = 7;   // last index
    int loc = -1;
    int mid;

    while(start <= end)
    {
        mid = (start + end) / 2;

        if(arr[mid] == search)
        {
            loc = mid;   // store index
            break;
        }
        else if(search > arr[mid])
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }

    if(loc != -1)
        cout << "The number " << search << " is found at index " << loc;
    else
        cout << "Number not found";

    return 0;
}

