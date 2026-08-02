#include "mySort.h"
//#include "metrics.h"
//implement MergeSort using the mySort

/* to complie:
make
* make clean
* ./insertionSort
* ./mergeSort
* echo -e "3\n100\n2\n18" | ./insertionSort
*/

static void mergeSort(int data[], unsigned int first, unsigned int last);
static void merge(int data[], unsigned int first, unsigned int mid, unsigned int last);

void mySort(int array[], unsigned int first, unsigned int last)
    {
		if(first >= last){
			return;
		}
		mergeSort(array, first, last);
    }
    
//----------divide and conquer function--------
static void mergeSort(int data[], unsigned int first, unsigned int last)
{
    if (first >= last)
        return;

    unsigned int mid = (first + last) / 2;

    mergeSort(data, first, mid);
    mergeSort(data, mid + 1, last);

    merge(data, first, mid, last);
}

// ------------combine the two sorted arrays into one array--------
static void merge(int data[], unsigned int first, unsigned int mid, unsigned int last)
{
    int temp[MAX_SIZE_N_TO_SORT]; // stores the merged result before copying it back

// current positions
    int left = first;
    int right = mid + 1;
    int index = first;

    // Merge the two sorted halves into temp 
    while (left <= mid && right <= last)
    {
        if (myCompare(data[left], data[right]) <= 0){
			// myCompare works like how the ALU does the math
			
            myCopy(&data[left], &temp[index]);
            left++;
        }
        else{
			
            myCopy(&data[right], &temp[index]);
            right++;
        }
        index++;
    }

    //Copy any remaining elements from the left half
    while (left <= mid){
    
        myCopy(&data[left], &temp[index]);
        left++;
        index++;
    }

    // Copy any remaining elements from the right half 
    while (right <= last){
    
        myCopy(&data[right], &temp[index]);
        right++;
        index++;
    }
    // Copy the merged array back into data 
    for (index = first; index <= last; index++){
    
        myCopy(&temp[index], &data[index]);
    }
} // end of merge
