#include <iostream>
using namespace std;


                           /*AFIFA MARYAM 
                            QUESTION NO : 1  
							ARRAY AND SEARCHING */
                            
/* Q.1 A.1 : Contiguouos memory allocation is a technique where the data is stored in a single , uninterrpted block
of physical addresses, which the arrays use to enable instant index based calculations , providing a constant time 
O(1) access advantage by jumping directly into any elements memory location .


Q.1 A.2 : Memory leak occurs when a program allocates memory on heap but fails to give it back to the system, 
causing the RAM to stay occupied even after its no longer needed . in C++ this typically happens when you create a 
dynamic array using new but forget to use delete [] to free that space .


Q.1 A.3 : Static arrays have fixed size determined at compile time while the dynamic arrays can be resized during 
runtime on the heap . Fixed size matters because it ensures predicatable memory usage and faster performance by 
avoiding the overhead of resizing and additional memory allocation .


Q.1 A.4 : Array access is O(1) because it is contiguous memory allocation that allows the CPU  to calculate 
elemnts exact address instantly using a simple formula but in case of link list it requires O(n) time because 
elements are scattered so it takes more time .*/

                                 // PROGRAM NO : 1
                                 

int linearlySearch(int arr[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            cout << "The key found at index: " << i << endl;
            return i;
        }
    }
    return -1;
}
                              // PROGRAM NO :2
                              
int minMax(int arr[], int &maxVal, int &minVal) {
    minVal = INT_MAX;
    maxVal = INT_MIN;
    for (int i = 0; i < 10; i++) {
        if (arr[i] < minVal) {
            minVal = arr[i];
        } else if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }
    return 0;
}

/* QUESTION NO : 2
       BUBBLE SORTING
	   
Q.2 A.1 : Bubble sort works by repeatedly comparing and swapping adjacent elements if they are in the wrong order 
causing the largest values to bubble up to their correct positions at the end of the array with each complete pass. 
It is named "BUBBLE" sort because the larger elements gradually move towards the top like air bubbles rising to the 
surface of water .

Q.2 A.2 : Bubble sort complexity is O(n2) for the worst and average case and O(n) for the best case . With an
optimization flag . The best case comlexity becomes O(n) because the algorithm termiantes immediately after one pass
if no swap occur , unlike the O(N2) worst case .

Q.2 A.3 : Selection sort is generally prefered over the Bubble sort because it performs fewer swaps ,making it more 
efficient for memory heavy data .Bubble sort is better if the array is nearly sorted , as it is optimized version can
finish in O(n) time ,whereas selection sort always takes O(n2).*/ 


void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
void bubbleSort(int arr[], int n, int &totalSwaps) {
    bool swapped;
    totalSwaps = 0;
    for (int i = 0; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
                totalSwaps++;
            }
        }
        cout << "PASS : " << i + 1 << endl;
        printArray(arr, n);
        if (!swapped) {
            cout << "Early Exit : The array has already sorted " << endl;
            break;
        }
    }
}
 /* QUESTION NO : 3
                      BINARY SEARCH ALGORITHM 
                      
Q.3 A.1 : Binary Search requires the array to be sorted because it relies on comparing the target to a middle element 
to logically eliminate the half of search space in each step .

Q.3 A.2 : 
STEP 1 : low=0 , high=7 , mid=3 , (arr[3]=12)  23>12    so low = 4 
STEP 2 : low=4 , high=7 , mid=5 , (arr[5]=23)  23=23     KEY FOUND !

Q.3 A.3 : Binary search is faster because it takes O(log n) while the linear search takes O(n) llinear time .
Linaer search checks every single item one by one whereas binary search cuts off the useless part making it 
exponentionally more efficient as the input grows .*/

int binarySearch(int arr[], int high, int low, int key, int &count) {
    count = 0;
    while (low <= high) {
        count += 1;
        int mid = (high + low) / 2;
        if (arr[mid] > key) {
            high = mid - 1;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else if (arr[mid] == key) {
            return mid;
        }
    }
    return -1;
}

              /* QUESTION NO 4
              COMPLEXITY ANALYSIS 
              
Q.4 A.1 : Big O describes how an algorithm resource requirements grow relative to input size , focusing on the worst 
case scenario . It is used instaed of seconds because runtime varies by hardware , whereas big O provides a consistent 
way to measure efficiency regardless of machine .

Q.4 A.2 : 
Big O : The maximum time an algorithm will take .
Big Omega : The minimum time an algo will take.
Big Theta : The exact bound when best and worst cases grow at the same rate .

Q.4 A.3 : FASTEST -------> SLOWEST 
           O(1)         (constant)
           O(log n)    (logarithmic)
           O(n)         (linear)
           O(nlogn)     (linearithmic)
           O(n2)        (quadratic)
           
Q.4 A.4 : Space complexity is basically the total amount of memory that an algoritm needs to run relative to the 
input size .If a function creates a temperory array of size n, the complexity is O(n) because the memory consumption
increases linearly an the input grows .

Q.4 A.5 : NO , a faster computer only helps with small tasks , but as input size increases , the workload O(n2) 
increases so drastically that it will eventually become slower than an O(nlogn)solution on even a much slower 
machine.*/

 /* PROGRAM 1 
    DERIVATION OF TIME COMPLEXITY 
    1. outer loop runs n times :  O(n-1) = O(n)
    2.inner loop also runs n times:  O(n-1) = O(n)
    3. total operations = O(n) + O(n) = O(n2)
	4. big O time complexity = QUADRATIC  */
	
	
void nestedLoop(int arr[], int n) {
    cout << "Starting Nested Loop Comparison: " << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "(" << arr[i] << "," << arr[j] << ") ";
        }
        cout << endl;
    }
}
 /* DERIVATION OF TIME COMPELXITY 
   1. loop exactly runs n times : O(n)*/
   
void singleLoop(int arr[], int n) {
   
    for (int i = 0; i < n; i++) { 
        int val = arr[i] * 2;
    }
    cout << "Single loop completed for n: " << n << endl;
}
    
  /*COMPARISON 
The single loop O(n) is linear , measuring its work scales 1-to-1 with input size , whereas the nested loop O(n2)
is quadratic , causinh the work to square and grow drastically slower as n increases.*/
  
bool checkData(int arrA[], int arrB[], int n) {
    for (int i = 0; i < n; i++) {
        bool found = false;
        for (int j = 0; j < n; j++) {
            if (arrA[i] == arrB[j]) {
                found = true;
                break;
            }
        }
        if (found == false) {
            return false;
        }
    }
    return true;
}
/*QUESTION NO 5
                   SINGLY LINK LIST 
                   
Q.5 A.1 :Singly link list is a linear data structure where elements(nodes) are stored at non contiguous memory locations using 
pointers .Unlike arrays using a single solid block of memory , a linked list scatters its data across memory , with 
each node pointing to address of next .

Q.5 A.2 : 
           HEAD INSERTION : O(1)
           TAIL INSERTION : O(n)
           DELETION BY VALUE : O(n)
           
Q.5 A.3 :If you remove a node without calling delete , its memory stayed occupied but becomes unreacherable .
this is called MEMORY LEAK , avoid it by manually using delete keyword*/


class Node {
    int data;
    Node* next;
    Node(int value) {
        data = value;
        next = NULL;
    }
};

class Linklist {
public:
    Node* head;
    Node* tail;

    Linklist() {
        head = tail = NULL;
    }

    void insertAtHead(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = tail = newNode;
            return;
        } else {
            newNode->next = head;
            head = newNode;
        }
    }

    void insertAtTail(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = tail = newNode;
            return;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void deletebyValue(int key) {
        if (head == NULL) return;
        if (head->data == key) {
            Node* temp = head;
            head = head->next;
            temp->next = NULL;
            delete temp;
        }
    }

    void del(int key) {
        if (head == NULL) return;
        Node* temp = head;
        while (temp->next != NULL && temp->next->data != key) {
            temp = temp->next;
        }
        if (temp->next != NULL && temp->next->data == key) {
            Node* pro = temp->next;
            temp->next = temp->next->next;
            delete pro;
        } else {
            cout << "The key is not present in this list" << endl;
        }
    }

    void display() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};



int main() {
  
   //Linear Search
   
    int arr1[10] = {4, 15, 7, 23, 1, 9, 42, 18, 6, 30};
    cout << "--- Linear Search ---" << endl;
    linearlySearch(arr1, 10, 42);

    int min, max = 0;
    findMinMax(arr1, min , max);
    cout << "Max: " << max << ", Min: " << min << endl;

   // Bubble Sort
   
    int arr2[] = {64, 34, 25, 12, 22, 11, 90};
    int n2 = 7;
    int swaps = 0;
    cout << "\n--- Bubble Sort ---" << endl;
    bubbleSort(arr2, n2, swaps);
    cout << "Total swaps made: " << totalSwaps << endl;

 // Binary Search
 
    int arr3[10] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 72};
    int iterations = 0;
    cout << "\n--- Binary Search ---" << endl;
    int result = binarySearch(arr3, 9, 0, 56, iterations);
    if (result != -1) cout << "Key found at index: " << result << " in " << iterations << " iterations." << endl;
 
  // Array Comparison
  
    int arrA[] = {4, 7, 2, 8, 5, 6};
    int arrB[] = {6, 5, 8, 7, 2, 4};
    cout << "\n--- Comparison ---" << endl;
    if (checkData(arrA, arrB, 6)) cout << "Every element of A is also present in B" << endl;
    
     int array[5] = {1, 2, 3, 4, 5};
    int n = 5;

    nestedLoop(array, n);
    singleLoop(array, n);
    
 // Linked List
 
    cout << "\n--- Linked List ---" << endl;
    Linklist list;
    list.insertAtHead(10);
    list.insertAtHead(20);
    list.insertAtTail(30);
    list.display();
    list.deletebyValue(20);
    list.display();

    return 0;
}
