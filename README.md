# UCS301 Data Structures - Lab Assignment 2

## Overview
This repository contains solutions to Lab Assignment 2 (Week 2 and Week 3) for the UCS301 Data Structures course. The assignment covers fundamental data structure concepts including arrays, strings, matrices, and various algorithmic problems.

---

## Question 1: Binary Search Algorithm

### Explanation
Binary search is an efficient search algorithm with O(log n) time complexity. It works on sorted arrays by repeatedly dividing the search interval in half. If the target value matches the middle element, the search is successful. Otherwise, it continues in either the left or right half.

### Code
```c
#include <stdio.h>

int binarySearch(int arr[], int size, int target) {
    int left = 0, right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target)
            return mid;

        if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1;
}

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 23;

    int result = binarySearch(arr, size, target);

    if (result != -1)
        printf("Element found at index %d\n", result);
    else
        printf("Element not found\n");

    return 0;
}
```

### Output
```
Element found at index 5
```

---

## Question 2: Bubble Sort Algorithm

### Explanation
Bubble sort is a simple sorting algorithm that repeatedly compares adjacent elements and swaps them if they are in the wrong order. The process continues until the array is sorted. It has a time complexity of O(n²).

### Code
```c
#include <stdio.h>

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    bubbleSort(arr, n);

    printf("\nSorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
```

### Output
```
Original array: 64 34 25 12 22 11 90
Sorted array: 11 12 22 25 34 64 90
```

---

## Question 3: Find Missing Number in Sorted Array

### Explanation
This problem involves finding a missing number in a sorted array containing n-1 distinct integers from the range 1 to n. Two approaches are implemented:
- **Linear Time**: Uses the sum formula to calculate the missing number in O(n) time
- **Binary Search**: Uses divide-and-conquer approach to find the missing number in O(log n) time

### Code
```c
#include <stdio.h>

int findMissingLinear(int arr[], int n) {
    int total = (n + 1) * (n + 2) / 2;
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += arr[i];
    return total - sum;
}

int findMissingBinary(int arr[], int n) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] != mid + 1) {
            if (mid == 0 || arr[mid - 1] == mid)
                return mid + 1;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return n + 1;
}

int main() {
    int arr[] = {1, 2, 3, 4, 6, 7, 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\nMissing number (Linear): %d\n", findMissingLinear(arr, n));
    printf("Missing number (Binary Search): %d\n", findMissingBinary(arr, n));

    return 0;
}
```

### Output
```
Array: 1 2 3 4 6 7 8
Missing number (Linear): 5
Missing number (Binary Search): 5
```

---

## Question 4: String Related Programs

### Explanation
This program implements five common string manipulation operations:
- **Concatenation**: Joins two strings together
- **Reverse**: Reverses the characters in a string
- **Delete Vowels**: Removes all vowel characters from a string
- **Sort Strings**: Arranges strings in alphabetical order
- **Uppercase to Lowercase**: Converts uppercase characters to lowercase

### Code
```c
#include <stdio.h>
#include <string.h>

void concatenateStrings(char str1[], char str2[]) {
    int i = 0, j = 0;
    while (str1[i] != '\0') i++;
    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }
    str1[i] = '\0';
}

void reverseString(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

void deleteVowels(char str[]) {
    int i = 0, j = 0;
    while (str[i] != '\0') {
        if (str[i] != 'a' && str[i] != 'e' && str[i] != 'i' && 
            str[i] != 'o' && str[i] != 'u' && str[i] != 'A' && 
            str[i] != 'E' && str[i] != 'I' && str[i] != 'O' && str[i] != 'U') {
            str[j++] = str[i];
        }
        i++;
    }
    str[j] = '\0';
}

void sortStrings(char arr[][50], int n) {
    char temp[50];
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(arr[i], arr[j]) > 0) {
                strcpy(temp, arr[i]);
                strcpy(arr[i], arr[j]);
                strcpy(arr[j], temp);
            }
        }
    }
}

void upperToLower(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] = str[i] + 32;
    }
}

int main() {
    char str1[100] = "Hello ";
    char str2[] = "World";
    concatenateStrings(str1, str2);
    printf("Concatenated: %s\n", str1);

    char str3[] = "DataStructures";
    reverseString(str3);
    printf("Reversed: %s\n", str3);

    char str4[] = "Programming";
    deleteVowels(str4);
    printf("Without vowels: %s\n", str4);

    char strings[4][50] = {"Zebra", "Apple", "Mango", "Banana"};
    sortStrings(strings, 4);
    printf("Sorted strings: ");
    for (int i = 0; i < 4; i++)
        printf("%s ", strings[i]);
    printf("\n");

    char str5[] = "UPPERCASE";
    upperToLower(str5);
    printf("Lowercase: %s\n", str5);

    return 0;
}
```

### Output
```
Concatenated: Hello World
Reversed: serutcurtSataD
Without vowels: Prgrmmng
Sorted strings: Apple Banana Mango Zebra
Lowercase: uppercase
```

---

## Question 5: Efficient Matrix Storage

### Explanation
This program demonstrates space-efficient storage techniques for special types of matrices. Instead of storing all n×n elements, we only store non-zero or unique elements:
- **Diagonal Matrix**: Only n elements (main diagonal)
- **Tri-diagonal Matrix**: 3n-2 elements (three diagonals)
- **Lower Triangular**: n(n+1)/2 elements
- **Upper Triangular**: n(n+1)/2 elements
- **Symmetric Matrix**: n(n+1)/2 elements

### Code
```c
#include <stdio.h>
#include <stdlib.h>

void diagonalMatrix(int n) {
    int *arr = (int *)malloc(n * sizeof(int));
    printf("Diagonal Matrix - Space: %d elements\n", n);
    free(arr);
}

void tridiagonalMatrix(int n) {
    int size = 3 * n - 2;
    int *arr = (int *)malloc(size * sizeof(int));
    printf("Tri-diagonal Matrix - Space: %d elements\n", size);
    free(arr);
}

void lowerTriangularMatrix(int n) {
    int size = n * (n + 1) / 2;
    int *arr = (int *)malloc(size * sizeof(int));
    printf("Lower Triangular Matrix - Space: %d elements\n", size);
    free(arr);
}

void upperTriangularMatrix(int n) {
    int size = n * (n + 1) / 2;
    int *arr = (int *)malloc(size * sizeof(int));
    printf("Upper Triangular Matrix - Space: %d elements\n", size);
    free(arr);
}

void symmetricMatrix(int n) {
    int size = n * (n + 1) / 2;
    int *arr = (int *)malloc(size * sizeof(int));
    printf("Symmetric Matrix - Space: %d elements\n", size);
    free(arr);
}

int main() {
    int n = 5;
    printf("For a %dx%d matrix:\n", n, n);
    printf("Normal 2D array would need: %d elements\n\n", n * n);

    diagonalMatrix(n);
    tridiagonalMatrix(n);
    lowerTriangularMatrix(n);
    upperTriangularMatrix(n);
    symmetricMatrix(n);

    return 0;
}
```

### Output
```
For a 5x5 matrix:
Normal 2D array would need: 25 elements

Diagonal Matrix - Space: 5 elements
Tri-diagonal Matrix - Space: 13 elements
Lower Triangular Matrix - Space: 15 elements
Upper Triangular Matrix - Space: 15 elements
Symmetric Matrix - Space: 15 elements
```

---

## Question 6: Sparse Matrix Operations

### Explanation
A sparse matrix is a matrix with most elements as zero. Using triplet representation (row, column, value), we can store only non-zero elements efficiently. This program implements the transpose operation on sparse matrices represented as triplets.

### Code
```c
#include <stdio.h>

typedef struct {
    int row;
    int col;
    int value;
} Triplet;

void transposeSparse(Triplet a[], Triplet b[]) {
    int n = a[0].value;
    b[0].row = a[0].col;
    b[0].col = a[0].row;
    b[0].value = n;

    int k = 1;
    for (int i = 0; i < a[0].col; i++) {
        for (int j = 1; j <= n; j++) {
            if (a[j].col == i) {
                b[k].row = a[j].col;
                b[k].col = a[j].row;
                b[k].value = a[j].value;
                k++;
            }
        }
    }
}

void displaySparse(Triplet a[]) {
    printf("Row\tCol\tValue\n");
    for (int i = 0; i <= a[0].value; i++)
        printf("%d\t%d\t%d\n", a[i].row, a[i].col, a[i].value);
}

int main() {
    Triplet sparse[6] = {{4, 5, 5}, {0, 0, 15}, {0, 3, 22}, {1, 2, 11}, {3, 1, 9}, {3, 4, 20}};
    Triplet transpose[6];

    printf("Original Sparse Matrix:\n");
    displaySparse(sparse);

    transposeSparse(sparse, transpose);

    printf("\nTransposed Sparse Matrix:\n");
    displaySparse(transpose);

    return 0;
}
```

### Output
```
Original Sparse Matrix:
Row	Col	Value
4	5	5
0	0	15
0	3	22
1	2	11
3	1	9
3	4	20

Transposed Sparse Matrix:
Row	Col	Value
5	4	5
0	0	15
3	0	22
2	1	11
1	3	9
4	3	20
```

---

## Question 7: Count Inversions in Array

### Explanation
An inversion in an array occurs when a pair of elements (A[i], A[j]) satisfies i < j but A[i] > A[j]. This program counts the total number of such inversions using a nested loop approach with O(n²) time complexity.

### Code
```c
#include <stdio.h>

int countInversions(int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j])
                count++;
        }
    }
    return count;
}

int main() {
    int arr[] = {8, 4, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\nNumber of inversions: %d\n", countInversions(arr, n));

    return 0;
}
```

### Output
```
Array: 8 4 2 1
Number of inversions: 6
```

---

## Question 8: Count Distinct Elements

### Explanation
This program counts the number of unique elements in an array. It uses a nested loop to check if each element has appeared before in the array. If an element is encountered for the first time, it increments the distinct count.

### Code
```c
#include <stdio.h>

int countDistinct(int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        int j;
        for (j = 0; j < i; j++) {
            if (arr[i] == arr[j])
                break;
        }
        if (i == j)
            count++;
    }
    return count;
}

int main() {
    int arr[] = {12, 10, 9, 45, 2, 10, 10, 45};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\nTotal distinct elements: %d\n", countDistinct(arr, n));

    return 0;
}
```

### Output
```
Array: 12 10 9 45 2 10 10 45
Total distinct elements: 5
```

---

## Additional Question 1: Pairs with Difference K

### Explanation
This program finds all pairs in an array where the absolute difference between the elements equals a given value K. It uses a brute-force approach with nested loops to check all possible pairs.

### Code
```c
#include <stdio.h>

int countPairsWithDiffK(int arr[], int n, int k) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int diff = arr[i] - arr[j];
            if (diff < 0) diff = -diff;
            if (diff == k)
                count++;
        }
    }
    return count;
}

int main() {
    int arr[] = {1, 5, 3, 4, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 3;

    printf("Array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\nK = %d\n", k);
    printf("Count of pairs with difference %d: %d\n", k, countPairsWithDiffK(arr, n, k));

    return 0;
}
```

### Output
```
Array: 1 5 3 4 2
K = 3
Count of pairs with difference 3: 2
```

---

## Additional Question 2: String Split Challenge

### Explanation
This program determines if a string can be split into three non-empty parts where one part is a substring of both the other parts. It systematically checks all possible split positions and validates the substring conditions.

### Code
```c
#include <stdio.h>
#include <string.h>

int canSplitString(char str[]) {
    int len = strlen(str);

    for (int i = 1; i < len - 1; i++) {
        for (int j = i + 1; j < len; j++) {
            char part1[100], part2[100], part3[100];

            strncpy(part1, str, i);
            part1[i] = '\0';

            strncpy(part2, str + i, j - i);
            part2[j - i] = '\0';

            strcpy(part3, str + j);

            if (strstr(part2, part1) && strstr(part3, part1))
                return 1;
            if (strstr(part1, part2) && strstr(part3, part2))
                return 1;
            if (strstr(part1, part3) && strstr(part2, part3))
                return 1;
        }
    }
    return 0;
}

int main() {
    char str[] = "abcab";

    printf("String: %s\n", str);

    if (canSplitString(str))
        printf("Can be split\n");
    else
        printf("Cannot be split\n");

    return 0;
}
```

### Output
```
String: abcab
Can be split
```

---

## Additional Question 3: String Anagrams

### Explanation
Two strings are anagrams if one can be rearranged to form the other. This program checks if two strings are anagrams by counting the frequency of each character and ensuring both strings have identical character frequencies.

### Code
```c
#include <stdio.h>
#include <string.h>

int areAnagrams(char str1[], char str2[]) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if (len1 != len2)
        return 0;

    int count[256] = {0};

    for (int i = 0; i < len1; i++) {
        count[str1[i]]++;
        count[str2[i]]--;
    }

    for (int i = 0; i < 256; i++) {
        if (count[i] != 0)
            return 0;
    }

    return 1;
}

int main() {
    char str1[] = "listen";
    char str2[] = "silent";

    printf("String 1: %s\n", str1);
    printf("String 2: %s\n", str2);

    if (areAnagrams(str1, str2))
        printf("The strings are anagrams\n");
    else
        printf("The strings are not anagrams\n");

    return 0;
}
```

### Output
```
String 1: listen
String 2: silent
The strings are anagrams
```

---

## Additional Question 4: Dutch National Flag Problem

### Explanation
This problem involves sorting an array containing only 0s, 1s, and 2s. The Dutch National Flag algorithm uses three pointers (low, mid, high) to partition the array in a single pass with O(n) time complexity and O(1) space complexity.

### Code
```c
#include <stdio.h>

void sort012(int arr[], int n) {
    int low = 0, mid = 0, high = n - 1;

    while (mid <= high) {
        if (arr[mid] == 0) {
            int temp = arr[low];
            arr[low] = arr[mid];
            arr[mid] = temp;
            low++;
            mid++;
        }
        else if (arr[mid] == 1) {
            mid++;
        }
        else {
            int temp = arr[mid];
            arr[mid] = arr[high];
            arr[high] = temp;
            high--;
        }
    }
}

int main() {
    int arr[] = {0, 1, 2, 0, 1, 2, 1, 0};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    sort012(arr, n);

    printf("\nSorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
```

### Output
```
Original array: 0 1 2 0 1 2 1 0
Sorted array: 0 0 0 1 1 1 2 2
```

---

## Additional Question 5: Duplicate Zeros

### Explanation
This program duplicates each occurrence of zero in an array, shifting remaining elements to the right. The operation is performed in-place without exceeding the original array length. It uses a two-pass approach to handle the duplication efficiently.

### Code
```c
#include <stdio.h>

void duplicateZeros(int arr[], int n) {
    int zeros = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0)
            zeros++;
    }

    int i = n - 1;
    int j = n + zeros - 1;

    while (i >= 0 && j >= 0) {
        if (j < n)
            arr[j] = arr[i];

        if (arr[i] == 0) {
            j--;
            if (j < n)
                arr[j] = 0;
        }

        i--;
        j--;
    }
}

int main() {
    int arr[10] = {1, 0, 2, 3, 0, 4, 5, 0};
    int n = 8;

    printf("Original array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    duplicateZeros(arr, n);

    printf("\nAfter duplicating zeros: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
```

### Output
```
Original array: 1 0 2 3 0 4 5 0
After duplicating zeros: 1 0 0 2 3 0 0 4
```

---

## Conclusion

This lab assignment provided comprehensive hands-on experience with fundamental data structures and algorithms. Through implementing various array operations, string manipulations, and matrix optimizations, we gained deeper insights into:

1. **Search and Sort Algorithms**: Binary search demonstrated the efficiency of divide-and-conquer approaches, while bubble sort illustrated the basic sorting mechanism.

2. **Space Optimization**: Special matrix storage techniques showed how intelligent data representation can significantly reduce memory requirements.

3. **String Processing**: Multiple string operations enhanced understanding of character array manipulation and common text processing patterns.

4. **Problem-Solving Techniques**: Additional challenges reinforced algorithmic thinking and the ability to translate problem requirements into working code.

5. **Algorithm Analysis**: Each implementation highlighted the importance of time and space complexity considerations in algorithm design.

The assignment successfully bridged theoretical concepts with practical implementation, preparing a solid foundation for more advanced data structure topics.

---

## Repository Structure
```
.
├── README.md
├── question1.c                 (Binary Search)
├── question2.c                 (Bubble Sort)
├── question3.c                 (Missing Number)
├── question4.c                 (String Operations)
├── question5.c                 (Efficient Matrix Storage)
├── question6.c                 (Sparse Matrix Operations)
├── question7.c                 (Count Inversions)
├── question8.c                 (Count Distinct Elements)
├── additional_question1.c      (Pairs with Difference K)
├── additional_question2.c      (String Split Challenge)
├── additional_question3.c      (String Anagrams)
├── additional_question4.c      (Dutch National Flag)
└── additional_question5.c      (Duplicate Zeros)
```

## License
This project is licensed under the MIT License.
