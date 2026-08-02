#include "mySort.h"
//#include "metrics.h" // don't need
//Implement InsertionSort using the mySort

/* to complie:
make
* make clean
* ./insertionSort
* ./mergeSort
* echo -e "3\n100\n2\n18" | ./insertionSort
*/

void mySort(int array[], unsigned int first, unsigned int last)
    {
		if(first >= last){
			return;
		} // end if
		
		for (int i = first + 1; i <= last; i++){ 
			// assumes prev element is already sorted, starts on second

			int num; // value being copied
			myCopy(&array[i], &num); // number from array[i] getss copied into num

			int j = i; // have the i value stored to be able to use it in the while loop

			while (j > first && myCompare(array[j - 1], num) > 0){
				
					myCopy(&array[j - 1], &array[j]);  // copy the value 
					j--; // start moving down to zero
			} // end while

        myCopy(&num, &array[j]); // move the number into the correct position
		} // end for
		
    }
