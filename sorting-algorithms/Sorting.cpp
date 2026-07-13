#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
// 1- selection sort
void Selection_sort(vector<int>&arr) {
    int minimum_index = 0;
    for (int i = 0;i < arr.size()-1;i++) {
        minimum_index = i;
        for (int j = i+1;j < arr.size();j++) { 
            if (arr[j]<arr[minimum_index]) {
                minimum_index = j;
            }
        }
        swap(arr[i], arr[minimum_index]);
    }
}
// 2- bubble sort
void Bubble_sort(vector <int> &arr) {
    for (int i = 0;i < arr.size()-1;i++) {
        for (int j = 0;j < arr.size()-i-1;j++) {
            if (arr[j]>arr[j+1]) {
                swap(arr[j],arr[j+1]);
            }
        }
    }
}
// 3- insertion sort
void Insertion_sort(vector<int>& arr) {
    int j;
    for (int i = 1;i < arr.size();i++) {
        j = i;
        while (j>0 && arr[j]<arr[j-1]) {
            swap(arr[j], arr[j - 1]);
            j--;
        }
    }
}
// 4- Merge sort
// conquer
void Merge_Conquer(vector<int>&arr, int left, int right) {
    int Mid = (left + right) / 2;
    int left_index = left;
    int right_index = Mid+1;
    int left_size = Mid-left + 1;
    int right_size = right - Mid;
    vector<int>left_array(left_size);
    vector<int>right_array(right_size);
    for (int i = 0;i < left_size;i++) {
        left_array[i] = arr[i + left_index];
    }
    for (int i = 0;i < right_size;i++) {
        right_array[i] = arr[i + right_index];
    }
    int i = 0;
    int j = 0;
    int k = left;
    while (i<left_size && j<right_size) {
        if (left_array[i]<right_array[j]) {
            arr[k++] = left_array[i++];
        }
        else {
            arr[k++] = right_array[j++];
        }
    }
    while (i<left_size) {
        arr[k++] = left_array[i++];
    }
    while (j<right_size) {
        arr[k++] = right_array[j++];
    }
}
//divide 
void Merge_divide(vector<int>&arr,int left,int right) {
    int Mid = (left + right) / 2;
    if (left<right) {
        Merge_divide(arr,left,Mid);
        Merge_divide(arr,Mid+1,right);
        Merge_Conquer(arr,left,right);
    }
}
// 5 - quick sort
int Partition_quick(vector<int>& arr, int start, int end) {
    int i = start;
    int j = end;
    int pivot_location = i;
    while (true) {
        while (arr[pivot_location]<= arr[j] && pivot_location !=j) {
            j--;
        }
        if (pivot_location==j) {
            break;
        }
        else if (arr[pivot_location]>arr[j]) {
            swap(arr[j],arr[pivot_location]);
            pivot_location = j;
        }
        while (arr[pivot_location]>= arr[i] && pivot_location !=i) {
            i++;
        }
        if (pivot_location==i) {
            break;
        }
        else if (arr[pivot_location]<arr[i]) {
            swap(arr[i],arr[pivot_location]);
            pivot_location = i;
        }
    }
    return pivot_location;
}
void Quick_sort(vector<int>& arr, int start, int end) {
    if (start<end) {
        int pivot = Partition_quick(arr,start,end);
        Quick_sort(arr,start,pivot-1);
        Quick_sort(arr,pivot+1,end);
    }
}
// 6 - Heap sort
void Heapify(vector<int>& arr,int size,int position) {
    int left = position * 2 + 1;
    int right = position * 2 + 2;
    int maximum = position;
    if (left<size && arr[left]>arr[maximum]) {
        maximum = left;
    }
    if (right<size && arr[right]>arr[maximum]) {
        maximum = right;
    }
    if (maximum != position) {
        swap(arr[position],arr[maximum]);
        Heapify(arr, size, maximum);
    }
}
void Build_Heap(vector<int>& arr, int size) {
    for (int i = size / 2 - 1;i >= 0;i--) {
        Heapify(arr,size,i);
    }
}
void Heap_Sort(vector<int>& arr, int size) {
    Build_Heap(arr, size);
    for (int i = size - 1;i >= 0;i--) {
        swap(arr[0], arr[i]);
        Heapify(arr, i, 0);
    }
}

void print(vector<int>& arr, int size,string sort_type) {
    cout << "elements after " << sort_type << "are\n";
    for (int i = 0;i < size;i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
void input(int size, vector<int> &arr) {
    cout << "enter the array elements \n";
    for (int i = 0;i < size;i++) {
        cin >> arr[i];
    }
}

int main()
{
    cout<<"Welcome to sorting program : \nEnter which sort you need from this menu :\n";
    cout << "1- Selection sort \n2- Bubble sort \n3- Insertion sort \n4- Merge sort \n5- Quick sort \n6- Heap Sort \n7- Exit 0\n";
    int choice;
    cin >> choice;
    switch (choice) {
    case 1: {
        int size;
        cout << "enter the array size \n";
        cin >> size;
        vector<int> your_array(size);
        input(size, your_array);
        Selection_sort(your_array);
        print(your_array, size, "Selection sort ");
        break;
    }
    case 2: {
        int size2;
        cout << "enter the array size \n";
        cin >> size2;
        vector<int> arr2(size2);
        input(size2, arr2);
        Bubble_sort(arr2);
        print(arr2, size2, "Bubble sort ");
        break;
    }
    case 3: {
        int size3;
        cout << "enter the array size \n";
        cin >> size3;
        vector<int> arr3(size3);
        input(size3, arr3);
        Insertion_sort(arr3);
        print(arr3, size3, "Insertion sort ");
        break;
    }
    case 4: {
        int size4;
        cout << "enter the array size \n";
        cin >> size4;
        vector<int> arr4(size4);
        input(size4, arr4);
        Merge_divide(arr4, 0, size4 - 1);
        print(arr4, size4, "Merge sort ");
        break;
    }
    case 5: {
        int size5;
        cout << "enter the array size \n";
        cin >> size5;
        vector<int> arr5(size5);
        input(size5, arr5);
        Quick_sort(arr5, 0, size5 - 1);
        print(arr5, size5, "Quick sort ");
        break;
    }
    case 6: {
        int size6;
        cout << "enter the array size \n";
        cin >> size6;
        vector<int> arr6(size6);
        input(size6, arr6);
        Heap_Sort(arr6, size6);
        print(arr6, size6, "Heap sort ");
        break;
    }
    case 7: {
        cout << "exiting the program bye bye";
        break;
    }
    default:
        cout << "wrong choice";
    }
}