#include <iostream>
using namespace std;


void Bubble_Sort(int Arr[]){
    
    //! time complexity => O(n^2)
    
    int n = sizeof(Arr) / sizeof(Arr[0]) ;  //lenght
    
    for (int i = 0; i < n-1; i++)
    {
        for (int j = 0; j < n-i-1; j++)
        {
            if (Arr[j] > Arr[j+1])
            {
                swap(Arr[i] , Arr[i+1]);
            }
        }        
    }
    
}

void Selection_Sort(int Arr[]){

    //! time complexity => O(n^2) 

    int n = sizeof(Arr) / sizeof(Arr[0]);   //lenght

    for (int i = 0; i < n-1; i++)
    {

        //! n-1

        int _minIndex = i;  // set i for default value .

        for (int j = i+1 ; j < n; j++)
        {
            if (Arr[j] < _minIndex){
                _minIndex = j;
            }            
        }

        if (_minIndex != i) {
            swap( Arr[_minIndex] , Arr[i] );
        }
        
    }    

}

void Insertion_Sort(int Arr[]) {

    //! time complexity => O(n^2) 

    int n = sizeof(Arr) / sizeof(Arr[0]);   //lenght


    for (int i = 1; i < n; i++) {

        int _current = Arr[i];

        int j = i;
        // Shift elements to right .
        while ( j>=0 && _current < Arr[j-1]) {
            Arr[j + 1] = Arr[j];
            j--;
        }

        // insert _Current element
        Arr[j] = _current;
    }
}

void Quick_Sort(int Arr[] , int low , int high){

    //! time complexity => O(n logn) 

    if(low < high){
        
        int pivot = Arr[high];
        int i = low - 1;

        for(int j = low ; j < high ; j++){
            if(Arr[j] <= pivot){
                i++;
                swap(Arr[i], Arr[j]);
            }
        }


        i++;
        swap(Arr[i], Arr[high]);

        // Recursion 
        Quick_Sort(Arr, low , i-1);
        Quick_Sort(Arr, i + 1 , high);
    }
}


void mergeSort(int Arr[], int left, int right) {
    


    // if (left >= right) return;

    int mid = ( (right - left) / 2 ) + left; // +- left : customize range
    mergeSort(Arr, left , mid);
    mergeSort(Arr, mid + 1 , right);



    // ترکیب دو نیمه مرتب‌شده
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int* temp = new int[n1 + n2];


    int i = left, j = mid + 1, k = 0;

    while (i <= mid && j <= right) {


        if (Arr[i] <= Arr[j])
            temp[k++] = Arr[i++];
        else
            temp[k++] = Arr[j++];
    }
    while (i <= mid)
        temp[k++] = Arr[i++];
    while (j <= right)
        temp[k++] = Arr[j++];





    // کپی آرایه مرتب‌شده به آرایه اصلی
    for (int l = 0; l < k; l++){
        Arr[left + l] = temp[l];
    }




    delete[] temp;
}






//!=======================================================================

void merge(int arr[], int left, int mid, int right) {

    // > Copy from subArrays

    int n1 = mid - left + 1; // Size of L subarray
    int n2 = right - mid;    // Size of R subarray
    int Temp1[n1];
    for (int i = 0; i < n1; i++){
        Temp1[i] = arr[left + i];
    }
    int Temp2[n2];
    for (int j = 0; j < n2; j++){
        Temp2[j] = arr[mid + 1 + j];
    }



    // > Merge the subArrays back into arr[left..right]

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {

        arr[k++] = (Temp1[i] <= Temp2[j]) ? Temp1[i++] : Temp2[j++];

    }
    while (i < n1){
        arr[k++] = Temp1[i++];
    }
    while (j < n2){
        arr[k++] = Temp2[j++];
    }
}

void mergeSort(int arr[], int left, int right) {

    // Recursion
    int mid = left + (right - left) / 2;
    mergeSort(arr,  left, mid);
    mergeSort(arr,  mid + 1, right);



    // (Main Opration): Merge the sorted halves 
    merge(arr,  left, mid, right); // arguments => full Datas from the two subarrays .

}


int main(){


    return 0;
}