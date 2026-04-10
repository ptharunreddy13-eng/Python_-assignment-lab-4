//Q1:// BUBBLE SORT – STUDENT MARKS
#include <stdio.h>
void bubbleSort() {
    int n, i, j, temp;

    printf("\n--- Q1: Bubble Sort ---\n");
    printf("Enter number of students: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter marks:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for(i = 0; i < n-1; i++) {
        for(j = 0; j < n-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    printf("Sorted Marks:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
}

// Q2: SELECTION SORT – PRODUCT PRICES
   void selectionSort() {
    int n, i, j, min, temp;

    printf("\n\n--- Q2: Selection Sort ---\n");
    printf("Enter number of products: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter prices:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for(i = 0; i < n-1; i++) {
        min = i;
        for(j = i+1; j < n; j++) {
            if(arr[j] < arr[min])
                min = j;
        }
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }

    printf("Sorted Prices:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
}

// Q3: INSERTION SORT – EMPLOYEE AGES

void insertionSort() {
    int n, i, j, key;

    printf("\n\n--- Q3: Insertion Sort ---\n");
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter numbers:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for(i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;

        while(j >= 0 && arr[j] > key) {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }

    printf("Sorted List:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
}


// Q4: QUICK SORT – ROLL NUMBERS
void quickSortFunc(int arr[], int low, int high) {
    int i = low, j = high;
    int pivot = arr[(low + high)/2];
    int temp;

    while(i <= j) {
        while(arr[i] < pivot) i++;
        while(arr[j] > pivot) j--;

        if(i <= j) {
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++; j--;
        }
    }

    if(low < j)
        quickSortFunc(arr, low, j);
    if(i < high)
        quickSortFunc(arr, i, high);
}

void quickSort() {
    int n, i;

    printf("\n\n--- Q4: Quick Sort ---\n");
    printf("Enter number of roll numbers: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter roll numbers:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    quickSortFunc(arr, 0, n-1);

    printf("Sorted Roll Numbers:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
}

// Q5: MERGE SORT – ROLL NUMBERS
  void merge(int arr[], int l, int m, int r) {
    int i, j, k;
    int n1 = m - l + 1;
    int n2 = r - m;

    int L[n1], R[n2];

    for(i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for(j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];

    i = 0; j = 0; k = l;

    while(i < n1 && j < n2) {
        if(L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    while(i < n1)
        arr[k++] = L[i++];

    while(j < n2)
        arr[k++] = R[j++];
}

void mergeSortFunc(int arr[], int l, int r) {
    if(l < r) {
        int m = (l + r) / 2;

        mergeSortFunc(arr, l, m);
        mergeSortFunc(arr, m+1, r);
        merge(arr, l, m, r);
    }
}

void mergeSort() {
    int n, i;

    printf("\n\n--- Q5: Merge Sort ---\n");
    printf("Enter number of roll numbers: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter roll numbers:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    mergeSortFunc(arr, 0, n-1);

    printf("Sorted Roll Numbers:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
}




//MAIN FUNCTION
    int main() {
    bubbleSort();
    selectionSort();
    insertionSort();
    quickSort();
    mergeSort();

    return 0;
}

