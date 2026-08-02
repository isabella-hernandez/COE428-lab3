Edit your README file to include:

1. A brief summary of what you accomplished and what (if any) parts you did not
complete or bugs that you are aware of but have not fixed.
Everything compiled.

2. Analysis (including equations for number of moves, swaps and compares as a
function of n) for the best-, average- and worst-case behaviors of InsertionSort and
MergeSort,
-----------------------
Let 
R(n) -> myCompare
T(n) -> myCopy
S(n) -> mySwap

2A. Insertion Sort:
	Best case:
		Array is already sorted:
Comparisons:
EX. Array [1,2,3,4,5];
amount of times comapred:
i=1   compare 1 time
i=2   compare 1 time
i=3   compare 1 time
i=4   compare 1 time
1+1+1+1 = 4
therefore it would be n-1
R(n)= n-1

Copies:
there are 2 copies for each pass and there are n-1 passes
so it's T(n) = 2(n-1)

Swaps:
There Are no swaps in the code therefore it is 0.
S(n)=0;

Best case : O(n)

	Worst Case:
		Array is reverse sorted:
EX. Array[5,4,3,2,1];
Comaprisons:
we now have to compare 4 times again but we have to implement the arithmetic series which is
1+2+...+ (n-1)= (n(n-1))/2
that turns the comparision into 
R(n) = (n(n-1))/2

Copies:
we have one copy into key

myCopy(&array[i],&num)

plus every shifted element plus one copy back

myCopy(&num,&array[j])

For pass k copies are

1, +k, +1

which equals

k+2

Total:
(1+2)+(2+2)+(3+2)+⋯((n−1)+2)

Separate it
(1+2+⋯+(n−1))+2(n−1)

Replace the summation
((n(n−1))/2)+2(n−1)

Factor
T(n)= (n−1)(n/2+2)

Swap: none:
S(n)=0

Worst case: O(n^2)

------------------------------------
2B. Merge Sort:
No matter what the input order is, Merge Sort will behave a very silimlar way to the best case vs worst case. Here we can then say that bestcase = worstcase
	Compare:
In any secnario, like we learnt in class the Bio O notation for Merge Sort is R(n)= (nlog(n)). Even if the array is completely sorted, it will still divide it and then merge it back together. 

Equation found was 
T(n) = 2T(n/2) +cn; This yields the canonical recurrence relation.

compare:
Worst case: every comparison removes only one element
total comparisons
a+b−1
Since
a+b=n each merge performs n−1comparisons.

Across the entire recursion tree:

there are logbase2n levels each level processes all n elements

Therefore:
R(n)=2R(n/2)+(n−1)
which is just R(n) = O(nlogn)

copies: Each merge operation copies every element from the original array into the temporary array exactly once, and then copies every element back from the temporary array into the original array. Therefore, each merge performs approximately (2n) copy operations.therefore: T(n) =  = O(nlogn)

swaps: S(n)= 0


		








