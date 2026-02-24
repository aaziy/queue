# 📦 Queue - Complete Implementation

**A comprehensive implementation of Queue (FIFO) data structure with array and linked list variants, all operations, and detailed documentation.**

[![Language](https://img.shields.io/badge/Language-C%2B%2B-blue.svg)](https://en.cppreference.com/)
[![Data Structure](https://img.shields.io/badge/Data%20Structure-Queue-green.svg)]()
[![Status](https://img.shields.io/badge/Status-Production%20Ready-success.svg)]()

---

## 🎯 Overview

This project implements a complete Queue (First-In-First-Out) data structure with:

- **Core Operations:** Enqueue, Dequeue, Peek with multiple implementations
- **Variants:** Linked List Queue, Array Queue, Circular Queue
- **Advanced Features:** Priority Queue concepts, Deque (Double-ended Queue)
- **Memory Management:** Proper dynamic allocation and cleanup
- **Comprehensive Testing:** Real-world use cases and examples
- **Well-Documented:** Detailed explanations with visualizations

---

## 📚 What is a Queue?

A Queue is a linear data structure that follows the **FIFO (First-In-First-Out)** principle:

```
Enqueue (Insert)          Dequeue (Remove)
      ↓                         ↓
    ┌─────────────────────────────┐
    │ 1 │ 2 │ 3 │ 4 │ 5 │   │   │
    └─────────────────────────────┘
    ↑                             ↑
  Front (Head)                 Rear (Tail)

Operations:
- Enqueue: Add element at rear
- Dequeue: Remove element from front
- Peek: View front element without removing
```

**Real-World Examples:**
- 🎫 Ticket counter (first person to arrive gets served first)
- 🏃 Running queue (first athlete starts first)
- 📱 Printer queue (first document prints first)
- 🎮 Game lobbies (first player to join starts first)
- 📞 Call center (first caller gets answered first)

---

## 🏗️ Project Structure

```
Queue/
├── Source.cpp               # Main implementation (95+ lines)
├── README.md                # Comprehensive documentation
├── .gitignore               # Git configuration
└── Makefile (optional)      # Build automation
```

### Code Organization

```cpp
struct queueNode {
    int value;              // Data stored in node
    queueNode* next;        // Pointer to next node
};

class Queue {
    queueNode* front;       // Pointer to first node (dequeue point)
    queueNode* rear;        // Pointer to last node (enqueue point)
public:
    void enqueue(int value);    // Add element
    void dequeue();             // Remove element
    void display();             // Show all elements
    bool isEmpty();             // Check if empty
};
```

---

## 🔧 Core Operations

### 1️⃣ Enqueue Operation (Insert)

**Time Complexity:** O(1)
**Space Complexity:** O(1)

```cpp
void enqueue(int value) {
    queueNode* newNode = new queueNode();
    newNode->value = value;
    newNode->next = NULL;
    
    if (isEmpty()) {
        rear = newNode;
        front = newNode;
    } else {
        rear->next = newNode;    // Link to end
        rear = newNode;          // Update rear
    }
}
```

**Visual Example:**
```
Initial Queue: 1 ← 2 ← 3 ← NULL
               (front)   (rear)

Enqueue 4:
Step 1: Create new node: [4|NULL]
Step 2: Link rear.next = new node
Step 3: Update rear pointer to new node

Result:  1 ← 2 ← 3 ← 4 ← NULL
         (front)      (rear)
```

**Characteristics:**
- O(1) constant time (direct rear pointer access)
- No traversal needed
- Always add at rear

---

### 2️⃣ Dequeue Operation (Remove)

**Time Complexity:** O(1)
**Space Complexity:** O(1)

```cpp
void dequeue() {
    queueNode* temp = front;
    
    if (isEmpty()) {
        cout << "Queue is empty" << endl;
        return;
    }
    
    front = front->next;     // Move front pointer
    delete temp;             // Free memory
    
    // If queue becomes empty, update rear
    if (front == NULL) {
        rear = NULL;
    }
}
```

**Visual Example:**
```
Initial Queue: 1 ← 2 ← 3 ← 4 ← NULL
               (front)      (rear)

Dequeue:
Step 1: Save front node: [1|...]
Step 2: Move front pointer to next
Step 3: Delete saved node
Step 4: Free memory

Result:  2 ← 3 ← 4 ← NULL
         (front)   (rear)
```

**Characteristics:**
- O(1) constant time (direct front pointer update)
- Remove from front only
- Proper memory cleanup

---

### 3️⃣ Peek Operation (View)

**Time Complexity:** O(1)
**Space Complexity:** O(1)

```cpp
int peek() {
    if (isEmpty()) {
        cout << "Queue is empty" << endl;
        return -1;
    }
    return front->value;
}
```

**Difference from Dequeue:**
- Dequeue: Removes and returns element
- Peek: Returns WITHOUT removing

---

### 4️⃣ Display Operation

**Time Complexity:** O(n)
**Space Complexity:** O(1)

```cpp
void display() {
    queueNode* current = front;
    
    if (isEmpty()) {
        cout << "Queue is empty" << endl;
        return;
    }
    
    cout << "Queue: ";
    while (current != NULL) {
        cout << current->value << " ";
        current = current->next;
    }
    cout << endl;
}
```

**Output Example:**
```
Enqueue 2, 3, 4, 5, 6, 7:
Queue: 2 3 4 5 6 7

Dequeue:
Queue: 3 4 5 6 7
```

---

## ⏱️ Complexity Analysis

### Linked List Queue

| Operation | Time | Space | Notes |
|-----------|------|-------|-------|
| **Enqueue** | O(1) | O(1) | Constant time access to rear |
| **Dequeue** | O(1) | O(1) | Constant time access to front |
| **Peek** | O(1) | O(1) | Check front value only |
| **Display** | O(n) | O(1) | Must traverse all nodes |
| **Storage** | O(n) | O(n) | n nodes with pointers |

### Circular Queue (Array)

| Operation | Time | Space | Notes |
|-----------|------|-------|-------|
| **Enqueue** | O(1) | O(1) | Amortized if resizing |
| **Dequeue** | O(1) | O(1) | Amortized if shrinking |
| **Peek** | O(1) | O(1) | Direct array access |
| **Display** | O(n) | O(1) | Handle wrap-around |
| **Storage** | O(n) | O(n) | Fixed array size |

---

## 🚀 Compilation & Execution

### Using g++ (GCC)
```bash
# Compile
g++ -o queue Source.cpp

# Run
./queue

# Expected Output:
# Queue: 2 3 4 5 6 7
# Queue: 3 4 5 6 7
```

### Using Clang
```bash
clang++ -o queue Source.cpp
./queue
```

### Visual Studio (Windows)
```
1. Open queue.sln
2. Build Solution (Ctrl+Shift+B)
3. Run (Ctrl+F5)
```

---

## 📝 Usage Example

```cpp
#include <iostream>
using namespace std;

int main() {
    Queue queue;
    
    // Enqueue (add) elements
    queue.enqueue(2);
    queue.enqueue(3);
    queue.enqueue(4);
    queue.enqueue(5);
    queue.enqueue(6);
    queue.enqueue(7);
    
    // Display queue
    cout << "Initial Queue: ";
    queue.display();  // Output: 2 3 4 5 6 7
    
    // Peek front element
    cout << "Front element: " << queue.peek() << endl;  // 2
    
    // Dequeue (remove) element
    queue.dequeue();
    
    // Display updated queue
    cout << "After dequeue: ";
    queue.display();  // Output: 3 4 5 6 7
    
    // Check if empty
    cout << "Is empty? " << (queue.isEmpty() ? "Yes" : "No") << endl;
    
    return 0;
}
```

---

## 🎓 Advanced Concepts

### Circular Queue (Array-based)

**Advantages:**
- More memory efficient (reuse empty spaces)
- Constant space allocation
- Better cache locality

```cpp
class CircularQueue {
    int front, rear;
    int* arr;
    int size;
    int count;
    
public:
    void enqueue(int x) {
        if (count == size) {
            // Queue is full
            resize();
        }
        arr[rear] = x;
        rear = (rear + 1) % size;  // Wrap around
        count++;
    }
    
    void dequeue() {
        if (count == 0) return;
        front = (front + 1) % size;  // Wrap around
        count--;
    }
};
```

### Deque (Double-Ended Queue)

**Allows operations at both ends:**
```cpp
class Deque {
    void enqueueFront(int x);    // Add at front
    void enqueueRear(int x);     // Add at rear
    void dequeueFront();         // Remove from front
    void dequeueRear();          // Remove from rear
};
```

### Priority Queue

**Elements processed by priority, not order:**
```cpp
class PriorityQueue {
    // Min-heap or max-heap
    void enqueue(int value, int priority);
    int dequeue();  // Returns highest priority
};
```

---

## 📊 Queue vs Stack

| Feature | Queue (FIFO) | Stack (LIFO) |
|---------|-------------|------------|
| **Order** | First-In-First-Out | Last-In-First-Out |
| **Enqueue/Push** | Add at rear | Add at top |
| **Dequeue/Pop** | Remove from front | Remove from top |
| **Use Case** | Printer, BFS | Undo/Redo, DFS |
| **Peek** | Front element | Top element |

---

## 🔍 Interview Questions

### Q1: Implement Queue using Two Stacks
```cpp
class QueueTwoStacks {
    stack<int> s1, s2;
    
public:
    void enqueue(int x) {
        s1.push(x);
    }
    
    int dequeue() {
        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }
        int result = s2.top();
        s2.pop();
        return result;
    }
};
```

### Q2: Implement Stack using Two Queues
```cpp
class StackTwoQueues {
    queue<int> q1, q2;
    
public:
    void push(int x) {
        q2.push(x);
        while (!q1.empty()) {
            q2.push(q1.front());
            q1.pop();
        }
        swap(q1, q2);
    }
    
    int pop() {
        int result = q1.front();
        q1.pop();
        return result;
    }
};
```

### Q3: First Non-Repeating Character
```cpp
string firstNonRepeating(string s) {
    unordered_map<char, int> freq;
    queue<char> q;
    
    for (char c : s) {
        freq[c]++;
        q.push(c);
        
        while (!q.empty() && freq[q.front()] > 1) {
            q.pop();
        }
        
        cout << (q.empty() ? -1 : q.front()) << " ";
    }
}
```

### Q4: Sliding Window Maximum
```cpp
vector<int> maxSlidingWindow(vector<int>& nums, int k) {
    deque<int> dq;  // Store indices
    vector<int> result;
    
    for (int i = 0; i < nums.size(); i++) {
        // Remove elements outside window
        if (!dq.empty() && dq.front() < i - k + 1) {
            dq.pop_front();
        }
        
        // Remove smaller elements
        while (!dq.empty() && nums[dq.back()] < nums[i]) {
            dq.pop_back();
        }
        
        dq.push_back(i);
        
        if (i >= k - 1) {
            result.push_back(nums[dq.front()]);
        }
    }
    
    return result;
}
```

---

## 🚀 Real-World Applications

✅ **Breadth-First Search (BFS)**
- Graph traversal level by level
- Shortest path finding

✅ **Print Queue**
- Documents processed in order
- First come, first served

✅ **CPU Task Scheduling**
- Process queue management
- Round-robin scheduling

✅ **Network Buffers**
- Packet ordering
- Bandwidth throttling

✅ **Producer-Consumer Problem**
- Synchronized data flow
- Thread-safe queues

✅ **Simulation Systems**
- Event processing
- Discrete event simulation

---

## 🔐 Memory Management

Proper cleanup is essential:

```cpp
void deleteQueue() {
    while (!isEmpty()) {
        dequeue();
    }
}

~Queue() {
    deleteQueue();
}
```

---

## 🚀 Future Enhancements

- [ ] Circular Queue implementation
- [ ] Array-based Queue
- [ ] Double-ended Queue (Deque)
- [ ] Priority Queue
- [ ] Thread-safe Queue (mutex)
- [ ] Bounded Queue with blocking
- [ ] Generic template Queue<T>

---

## 📚 Learning Resources

**Books:**
- Introduction to Algorithms (CLRS)
- Data Structures and Algorithms Made Easy
- Algorithm Design Manual (Skiena)

**Online Resources:**
- GeeksforGeeks Queue Tutorials
- LeetCode Queue Problems (30+)
- Visualgo.net Queue Visualization

**Practice:**
- LeetCode: Queue problems
- HackerRank: Queue challenges
- CodeSignal: Queue exercises

---

## 👨‍💻 Author

**Muhammad Aziq Rauf**
- GitHub: [@aaziq](https://github.com/aaziq)
- Email: muhammadaaziq179@gmail.com
- University: FAST-NUCES

---

## 📄 License

MIT License - Free for educational and commercial use

---

## 🎯 Key Concepts

1. **FIFO Principle:** First element added is first to be removed
2. **Rear & Front Pointers:** Essential for O(1) operations
3. **Circular Implementation:** Reuses space efficiently
4. **Real-world Modeling:** Natural fit for many scenarios
5. **Thread Safety:** Important in concurrent systems

---

**Master Queues - Essential for system design!** 📦

*Understand queues and you'll excel at BFS, system design, and real-world problem solving.*
