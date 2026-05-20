//              DSA VISUALIZER PROJECT
// Developed Using C++
// Features Included:
// ✔ Bubble Sort
// ✔ Selection Sort
// ✔ Insertion Sort
// ✔ Merge Sort
// ✔ Quick Sort
// ✔ Linear Search
// ✔ Binary Search
// ✔ Random Array Generation
// ✔ ASCII Visualization
// ✔ Execution Time
// ✔ Comparisons & Swaps Count
// ✔ Complexity Comparison
// ✔ Input Validation
// ✔ Menu Driven Interface
//
// Concepts Used:
// ✔ OOP
// ✔ STL Vectors
// ✔ Recursion
// ✔ Encapsulation
// ✔ Functions
// ✔ Time Complexity


#include <iostream>
#include <vector>
#include <algorithm>
#include <chrono>
#include <thread>
#include <cstdlib>
#include <ctime>
#include <windows.h>

using namespace std;
using namespace chrono;

//DSA VISUALIZER CLASS

class DSAVisualizer
{
private:

    // Vector to store array elements
    vector<int> arr;

    // Variables to count comparisons and swaps
    int comparisons;
    int swaps;

public:

    //CONSTRUCTOR

    DSAVisualizer()
    {
        comparisons = 0;
        swaps = 0;
    }
    //RESET COMPARISON & SWAP COUNT

    void resetCounters()
    {
        comparisons = 0;
        swaps = 0;
    }
    //INPUT ARRAY

    void inputArray()
    {
        int n;

        cout << "\nEnter size of array: ";
        cin >> n;

        // Input validation
        if(cin.fail() || n <= 0)
        {
            cin.clear();
            cin.ignore(1000, '\n');

            cout << "Invalid Input!\n";
            return;
        }

        // Clear previous array
        arr.clear();

        cout << "Enter array elements:\n";

        // Taking array input
        for(int i = 0; i < n; i++)
        {
            int x;
            cin >> x;

            arr.push_back(x);
        }

        cout << "\nArray Inserted Successfully!"<<endl;
    }
    //GENERATE RANDOM ARRAY
    void generateRandomArray()
    {
        int n;

        cout << "\nEnter size of array: ";
        cin >> n;

        // Input validation
        if(cin.fail() || n <= 0)
        {
            cin.clear();
            cin.ignore(1000, '\n');

            cout << "Invalid Input!\n";
            return;
        }

        arr.clear();

        // Generate different random values every run
        srand(time(0));

        // Generate random numbers
        for(int i = 0; i < n; i++)
        {
            arr.push_back(rand() % 100);
        }

        cout << "\nRandom Array Generated:\n";

        displayArray();
    }
    //DISPLAY ARRAY
    void displayArray()
    {
        if(arr.empty())
        {
            cout << "\nArray is Empty!\n";
            return;
        }

        cout << endl;

        for(int x : arr)
        {
            cout << x << " ";
        }

        cout << endl;
    }
    //ASCII BAR VISUALIZATION

    void displayBars()
    {
        if(arr.empty())
        {
            cout << "\nArray is Empty!\n";
            return;
        }

        cout << "\nVisualization:\n";

        for(int x : arr)
        {
            cout << x << " : ";

            // Smaller bar size for cleaner output
            for(int i = 0; i < x / 2; i++)
            {
                cout << "*";
            }

            cout << endl;
        }
    }

     //BUBBLE SORT
     void bubbleSort()
    {
        if(arr.empty())
        {
            cout << "\nArray Empty!\n";
            return;
        }

        resetCounters();

        // Start execution timer
        auto start = high_resolution_clock::now();

        int n = arr.size();

        // Bubble Sort Logic
        for(int i = 0; i < n - 1; i++)
        {
            cout << "\nPass " << i + 1 << ":\n";

            for(int j = 0; j < n - i - 1; j++)
            {
                comparisons++;

                cout << "Comparing " << arr[j]<< " and " << arr[j + 1]<< endl;
                
                // Swap if left element is greater
                if(arr[j] > arr[j + 1])
                {
                    swaps++;

                    swap(arr[j], arr[j + 1]);

                    cout << "Swapped -> ";

                    displayArray();

                    // Delay for visualization
                    Sleep(300);
                }
            }
        }

        // Stop timer
        auto stop = high_resolution_clock::now();

        auto duration =
        duration_cast<microseconds>(stop - start);

        cout << "\nSorted Array:\n";

        displayArray();

        cout << "\nTime Complexity: O(n^2)";
        cout << "\nComparisons: " << comparisons;
        cout << "\nSwaps: " << swaps;

        cout << "\nExecution Time: "<< duration.count()<< " microseconds\n";
    }
//SELECTION SORT
    void selectionSort()
    {
        if(arr.empty())
        {
            cout << "\nArray Empty!\n";
            return;
        }

        resetCounters();

        auto start = high_resolution_clock::now();

        int n = arr.size();

        for(int i = 0; i < n - 1; i++)
        {
            int minIndex = i;

            // Find minimum element
            for(int j = i + 1; j < n; j++)
            {
                comparisons++;

                if(arr[j] < arr[minIndex])
                {
                    minIndex = j;
                }
            }

            // Swap minimum element
            if(minIndex != i)
            {
                swaps++;

                swap(arr[i], arr[minIndex]);
            }

            cout << "\nAfter Pass "<< i + 1 << " : ";

            displayArray();

            Sleep(300);
        }

        auto stop = high_resolution_clock::now();

        auto duration =
        duration_cast<microseconds>(stop - start);

        cout << "\nSorted Array:\n";

        displayArray();

        cout << "\nTime Complexity: O(n^2)";
        cout << "\nComparisons: " << comparisons;
        cout << "\nSwaps: " << swaps;

        cout << "\nExecution Time: "<< duration.count()<< " microseconds\n";
    }

   //INSERTION SORT

    void insertionSort()
    {
        if(arr.empty())
        {
            cout << "\nArray Empty!\n";
            return;
        }

        resetCounters();

        auto start = high_resolution_clock::now();

        int n = arr.size();

        for(int i = 1; i < n; i++)
        {
            int key = arr[i];

            int j = i - 1;

            // Shift elements
            while(j >= 0 && arr[j] > key)
            {
                comparisons++;

                arr[j + 1] = arr[j];

                j--;

                swaps++;

                displayArray();

                Sleep(300);
            }

            arr[j + 1] = key;
        }

        auto stop = high_resolution_clock::now();

        auto duration =
        duration_cast<microseconds>(stop - start);

        cout << "\nSorted Array:\n";

        displayArray();

        cout << "\nTime Complexity: O(n^2)";
        cout << "\nComparisons: " << comparisons;
        cout << "\nShifts: " << swaps;

        cout << "\nExecution Time: "<< duration.count()<< " microseconds\n";
    }
 //MERGE FUNCTION
  

    void merge(vector<int>& a,int left,int mid, int right)
    {
        vector<int> temp;

        int i = left;
        int j = mid + 1;

        // Merge both halves
        while(i <= mid && j <= right)
        {
            comparisons++;

            if(a[i] <= a[j])
            {
                temp.push_back(a[i]);
                i++;
            }

            else
            {
                temp.push_back(a[j]);
                j++;
            }
        }

        // Remaining left half
        while(i <= mid)
        {
            temp.push_back(a[i]);
            i++;
        }

        // Remaining right half
        while(j <= right)
        {
            temp.push_back(a[j]);
            j++;
        }

        // Copy back to original array
        for(int k = left; k <= right; k++)
        {
            a[k] = temp[k - left];
        }

        displayArray();

        Sleep(300);
    }
 //MERGE SORT RECURSION
 

    void mergeSortRecursive(vector<int>& a,int left,int right)
    {
        // Base condition
        if(left >= right)
        {
            return;
        }

        // Find middle index
        int mid = left + (right - left) / 2;

        // Recursive calls
        mergeSortRecursive(a, left, mid);

        mergeSortRecursive(a, mid + 1, right);

        // Merge sorted halves
        merge(a, left, mid, right);
    }
    //MERGE SORT
    void mergeSort()
    {
        if(arr.empty())
        {
            cout << "\nArray Empty!\n";
            return;
        }

        resetCounters();

        auto start = high_resolution_clock::now();

        mergeSortRecursive(arr, 0, arr.size() - 1);

        auto stop = high_resolution_clock::now();

        auto duration =
        duration_cast<microseconds>(stop - start);

        cout << "\nSorted Array:\n";

        displayArray();

        cout << "\nTime Complexity: O(n log n)";
        cout << "\nComparisons: " << comparisons;

        cout << "\nExecution Time: "<< duration.count()<< " microseconds\n";
    }

    //PARTITION FUNCTION
    

    int partition(vector<int>& a,int low,int high)
    {
        // Choose last element as pivot
        int pivot = a[high];

        int i = low - 1;

        for(int j = low; j < high; j++)
        {
            comparisons++;

            // Elements smaller than pivot
            if(a[j] < pivot)
            {
                i++;

                swap(a[i], a[j]);

                swaps++;

                displayArray();

                Sleep(300);
            }
        }

        // Place pivot at correct position
        swap(a[i + 1], a[high]);

        swaps++;

        return i + 1;
    }
    //QUICK SORT RECURSION
    

    void quickSortRecursive(vector<int>& a,int low,int high)
    {
        if(low < high)
        {
            // Partition index
            int pi = partition(a, low, high);

            // Recursive calls
            quickSortRecursive(a, low, pi - 1);

            quickSortRecursive(a, pi + 1, high);
        }
    }
    //QUICK SORT

    void quickSort()
    {
        if(arr.empty())
        {
            cout << "\nArray Empty!\n";
            return;
        }

        resetCounters();

        auto start = high_resolution_clock::now();

        quickSortRecursive(arr, 0,arr.size() - 1);

        auto stop = high_resolution_clock::now();

        auto duration =
        duration_cast<microseconds>(stop - start);

        cout << "\nSorted Array:\n";

        displayArray();

        cout << "\nAverage Complexity: O(n log n)";
        cout << "\nWorst Complexity: O(n^2)";

        cout << "\nComparisons: " << comparisons;
        cout << "\nSwaps: " << swaps;

        cout << "\nExecution Time: "<< duration.count()<< " microseconds\n";
    }

    //LINEAR SEARCH    
    void linearSearch()
    {
        if(arr.empty())
        {
            cout << "\nArray Empty!\n";
            return;
        }

        int target;

        cout << "\nEnter target element: ";
        cin >> target;

        // Search element linearly
        for(int i = 0; i < arr.size(); i++)
        {
            cout << "Checking index "
                 << i << endl;

            if(arr[i] == target)
            {
                cout << "\nElement Found at index "<< i << endl;

                return;
            }
        }

        cout << "\nElement Not Found\n";
    }
    //BINARY SEARCH

    void binarySearch()
    {
        if(arr.empty())
        {
            cout << "\nArray Empty!\n";
            return;
        }

        // Binary Search requires sorted array
        sort(arr.begin(), arr.end());

        int target;

        cout << "\nSorted Array:\n";

        displayArray();

        cout << "\nEnter target element: ";
        cin >> target;

        int left = 0;
        int right = arr.size() - 1;

        while(left <= right)
        {
            int mid = left + (right - left) / 2;

            cout << "Middle Element = "<< arr[mid] << endl;

            // Element found
            if(arr[mid] == target)
            {
                cout << "\nElement Found at index "<< mid << endl;

                return;
            }

            // Search right half
            else if(arr[mid] < target)
            {
                left = mid + 1;
            }

            // Search left half
            else
            {
                right = mid - 1;
            }
        }

        cout << "\nElement Not Found\n";
    }
    //DISPLAY TIME COMPLEXITY TABLE
    void complexityComparison()
    {
        cout << "\nTIME COMPLEXITIES\n";

        cout << "\nBubble Sort    -> O(n^2)";
        cout << "\nSelection Sort -> O(n^2)";
        cout << "\nInsertion Sort -> O(n^2)";
        cout << "\nMerge Sort     -> O(n log n)";
        cout << "\nQuick Sort     -> O(n log n)";
        cout << "\nLinear Search  -> O(n)";
        cout << "\nBinary Search  -> O(log n)\n";
    }
    //RESET ARRAY
    void resetArray()
    {
        arr.clear();

        cout << "\nArray Reset Successfully!\n";
    }
};
//MAIN FUNCTION


int main()
{
    // Uncomment for green console text in Windows
    // system("color 0A");

    DSAVisualizer dsa;

    int choice;

    // Menu loop
    do
    {
        cout << "\n========DSA VISUALIZER========";
        cout << "\n1. Enter Array";
        cout << "\n2. Generate Random Array";
        cout << "\n3. Display Array";
        cout << "\n4. Display Visualization"<<endl;
        
        cout << "\n========SORTING========";
        cout << "\n5. Bubble Sort";
        cout << "\n6. Selection Sort";
        cout << "\n7. Insertion Sort";
        cout << "\n8. Merge Sort";
        cout << "\n9. Quick Sort"<<endl;

        cout << "\n========SEARCHING========";
        cout << "\n10. Linear Search";
        cout << "\n11. Binary Search"<<endl;

        cout << "\n========UTILITIES========";
        cout << "\n12. Complexity Comparison";
        cout << "\n13. Reset Array";

        cout << "\n0. Exit";

        cout << "\n\nEnter Choice: ";
        cin >> choice;

        // Switch cases for menu
        switch(choice)
        {
            case 1:
                dsa.inputArray();
                break;

            case 2:
                dsa.generateRandomArray();
                break;

            case 3:
                dsa.displayArray();
                break;

            case 4:
                dsa.displayBars();
                break;

            case 5:
                dsa.bubbleSort();
                break;

            case 6:
                dsa.selectionSort();
                break;

            case 7:
                dsa.insertionSort();
                break;

            case 8:
                dsa.mergeSort();
                break;

            case 9:
                dsa.quickSort();
                break;

            case 10:
                dsa.linearSearch();
                break;

            case 11:
                dsa.binarySearch();
                break;

            case 12:
                dsa.complexityComparison();
                break;

            case 13:
                dsa.resetArray();
                break;

            case 0:
                cout << "\nExiting Program...\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while(choice != 0);

    return 0;
}