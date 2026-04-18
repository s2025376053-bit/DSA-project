#include <iostream>
#include <climits>
using namespace std;
                            /*AFIFA MARYAM 
                            QUESTION NO : 1  
							ARRAY AND SEARCHING */   /*QUESTION NO 5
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
                                 
int linearSearch(int arr[], int size, int key) {
	
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) return i;
    }
    return -1;
}
                              //PROGRAM NO 2
                              
void findMinMax(int arr[], int size, int &minVal, int &maxVal) {
    minVal = INT_MAX;
    maxVal = INT_MIN;
    for (int i = 0; i < size; i++) {
        if (arr[i] < minVal) minVal = arr[i];
        if (arr[i] > maxVal) maxVal = arr[i];
    }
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

                                         
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

int bubbleSort(int arr[], int n) {
    int totalSwaps = 0;
    bool swapped;
    for (int i = 0; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
                totalSwaps++;
            }
        }
        if (!swapped) break;
    }
    return totalSwaps;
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

int binarySearch(int arr[], int size, int key) {
    int low = 0, high = size - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) return mid;
        if (arr[mid] > key) high = mid - 1;
        else low = mid + 1;
    }
    return -1;
}

                                        
void test(int arr[], int size, int key) {
    int iterations = 0;
    int result = binarySearch(arr, size, key, iterations);

    cout << "Searching for Key: " << key << endl;
    if (result != -1) {
        cout << "Result: FOUND at index " << result << endl;
    } else {
        cout << "Result: NOT FOUND" << endl;
    }
    cout << "Iterations taken: " << iterations << endl;
    cout << "-----------------------------" << endl;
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
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            int sum = arr[i] + arr[j];
        }
    }
    cout << "Nested loop completed for n: " << n << endl;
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



                     //PROGRAM NO : 2
	
	/*DERIVATION OF TIME COMPLEXITY 
	1.outer loop runs n times = O(n)
	2.inner loop runs n times = O(n)
	3. total operations = O(n2)
	4.big O time compelxity = QUADRATIC */
	
bool checkElements(int A[], int B[], int n) {
    for (int i = 0; i < n; i++) {
        bool found = false;
        for (int j = 0; j < n; j++) {
            if (A[i] == B[j]) { found = true; break; }
        }
        if (!found) return false;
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
public:
    int data;
    Node* next;
    Node(int value) { data = value; next = NULL; }
};

class linkList {
private:
    Node* head;
public:
    linkList() { head = NULL; }

    void insertAtHead(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }

    void insertAtTail(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) { head = newNode; return; }
        Node* temp = head;
        while (temp->next != NULL) temp = temp->next;
        temp->next = newNode;
    }

    void deleteByValue(int val) {
        if (head == NULL) return;
        if (head->data == val) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }
        Node* current = head;
        while (current->next != NULL && current->next->data != val)
            current = current->next;
        if (current->next != NULL) {
            Node* temp = current->next;
            current->next = current->next->next;
            delete temp;
        }
    }

    void display() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};


int main() {
   //1.Linear Search
    int arr1[10] = {4, 15, 7, 23, 1, 9, 42, 18, 6, 30};
    int mn, mx;
    findMinMax(arr1, 10, mn, mx);
    cout << "MIN: " << mn << ", MAX: " << mx << endl;
    cout << "Linear Search (42): " << linearSearch(arr1, 10, 42) << endl;

    // 2. Bubble Sort
    int arr2[7] = {64, 34, 25, 12, 22, 11, 90};
    cout << "\nSorting Array..." << endl;
    bubbleSort(arr2, 7);
    printArray(arr2, 7);

    // 3. Binary Search (On Sorted Array)
    int arr3[10] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 72};
    cout << "\nBinary Search (56): " << binarySearch(arr3, 10, 56) << endl;
  
    int size = 10;

    
    test(array, size, 56);
    test(array, size, 10);

    // 4. Complexity & Element Check
    nestedLoop(arr1, 5);
    int A[] = {1, 2, 3}, B[] = {3, 2, 1};
    cout << "Check Elements: " << (checkElements(A, B, 3) ? "Pass" : "Fail") << endl;

    // 5. Linked List
    cout << "\nLinked List Operations:" << endl;
    linkList mylist;
    mylist.insertAtHead(10);
    mylist.insertAtTail(20);
    mylist.insertAtTail(30);
    mylist.display();
    mylist.deleteByValue(20);
    cout << "After deleting 20: ";
    mylist.display();

    return 0;
}
