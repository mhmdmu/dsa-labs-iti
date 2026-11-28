## Day1

### LinkedList:

        // 1- insert node after given node
        void InsertAfter(int data, int afterData);
        // 2- insert node before given node
        void InsertBefore(int data, int beforeData);
        // 3- get number of nodes
        int GetCount();
        // 4- get data in the given
        4.a- int GetDataByIndex(int index);
        //mylist.GetDataByIndex(0)
        //mylist.GetDataByIndex(1)
        //mylist.GetDataByIndex(2)
        4.b- Overloading Operator for []
        mylist[0]
        mylist[1]

### Dynamic Array:

Implement Your Own Vector Class in C++
- Your implementation must satisfy the following requirements:
  - Implement dynamic memory allocation using new and delete[].
  - Implement automatic capacity doubling (2 → 4 → 8 → 16).
  - Implement dynamic resizing by allocating new memory and copying existing
elements.
  - Overload operator[] to access and modify elements using indexing.
  - Implement push_back() to add new elements and handle capacity expansion.
  - Implement pop_back() to remove the last element.
  - Implement clear() to remove all elements while keeping allocated capacity.
  - **Bonus Challenge:** Test your MyVector implementation with both primitive
data types (int, double) and user-defined classes such as Customer.
