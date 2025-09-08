#include <iostream>
#include <vector>
#include <algorithm>


std::vector<int> mergeSortedArrays(const std::vector<int>& arr1, const std::vector<int>& arr2) {
    
    int n1 = arr1.size();
    int n2 = arr2.size();
    
    
    std::vector<int> mergedArr(n1 + n2);
    
    
    int i = 0, j = 0, k = 0;
    
   
    while (i < n1 && j < n2) {
        if (arr1[i] <= arr2[j]) {
            mergedArr[k] = arr1[i];
            i++;
        } else {
            mergedArr[k] = arr2[j];
            j++;
        }
        k++;
    }
    
    
    while (i < n1) {
        mergedArr[k] = arr1[i];
        i++;
        k++;
    }
    
   
    while (j < n2) {
        mergedArr[k] = arr2[j];
        j++;
        k++;
    }
    
    return mergedArr;
}

int main() {
    
    std::vector<int> arr1 = {1, 3, 5, 7, 9};
    std::vector<int> arr2 = {2, 4, 6, 8, 10};
    
    
    std::vector<int> mergedArr = mergeSortedArrays(arr1, arr2);
    
 
    std::cout << "Merged and sorted array: ";
    for (int num : mergedArr) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    return 0;
}
// My Code
