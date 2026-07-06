#include <iostream>
using namespace std;

int main ()
{
    int arr1[] = {1, 2, 5};
    int arr2[] = {4, 7};

    int n1 = 3;
    int n2 = 2;

    int merged[n1 + n2];

    int i = 0, j = 0, k = 0;

    while (i < n1 && j < n2)
    {
        if (arr1[i] < arr2[j])
        {
            merged[k] = arr1[i];
            i++;
        }
        else
        {
            merged[k] = arr2[j];
            j++;
        }
        k++;
    }

    while (i < n1)
    {
        merged[k] = arr1[i];
        i++;
        k++;
    }

    while (j < n2)
    {
        merged[k] = arr2[j];
        j++;
        k++;
    }

    cout << "Merged Array: ";
    for (int i = 0; i < n1 + n2; i++)
        cout << merged[i] << " ";

        cout << endl;

        int total = n1 + n2;

        if(total % 2 == 1)
        {
            cout << "Median = " << merged[total / 2];
        }
        else 
        {
            double median = (merged[total / 2] + merged[(total / 2)- 1]) / 2.0;
            cout << "Median = " << median;
        }

    return 0;
}