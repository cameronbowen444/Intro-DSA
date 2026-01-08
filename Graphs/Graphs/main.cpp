
#include <iostream>
#include "linkedList.h"
#include "linkedQueue.h"
#include "Graph.h"
using namespace std;

int main() {
    
//    linkedListType<int> list;
//    // Test: Insert elements at the front
//    cout << "Inserting 10, 20, and 30 at the front:" << endl;
//    list.insertFirst(10);
//    list.insertFirst(20);
//    list.insertFirst(30);
//    cout << "List after insertions: ";
//    list.print();
//
//    // Test: Insert elements at the back
//    cout << "\nInserting 40 and 50 at the back:" << endl;
//    list.insertLast(40);
//    list.insertLast(50);
//    cout << "List after insertions: ";
//    list.print();
//
//    // Test: Search for elements
//    cout << "\nSearching for 20 in the list: ";
//    if (list.search(20)) {
//        cout << "Found" << endl;
//    } else {
//        cout << "Not found" << endl;
//    }
//
//    cout << "Searching for 100 in the list: ";
//    if (list.search(100)) {
//        cout << "Found" << endl;
//    } else {
//        cout << "Not found" << endl;
//    }
//
//    // Test: Delete an element
//    cout << "\nDeleting 20 from the list:" << endl;
//    list.deleteNode(20);
//    cout << "List after deletion: ";
//    list.print();
//
//    // Test: Delete a non-existent element
//    cout << "\nDeleting 100 from the list (not present):" << endl;
//    list.deleteNode(100);
//
//    // Test: Access front and back
//    cout << "\nFront of the list: " << list.front() << endl;
//    cout << "Back of the list: " << list.back() << endl;
//
//    // Test: Length of the list
//    cout << "Length of the list: " << list.length() << endl;
//
//    // Test: Destroy the list
//    cout << "\nDestroying the list:" << endl;
//    list.destroyList();
//    cout << "List after destruction: ";
//    list.print();
//    // Create a queue of integers
//    linkedQueueType<int> queue;
//
//    // Test: Check if the queue is empty
//    cout << "Is the queue empty? " << (queue.isEmptyQueue() ? "Yes" : "No") << endl;
//
//    // Test: Add elements to the queue
//    cout << "\nAdding 10, 20, and 30 to the queue:" << endl;
//    queue.addQueue(10);
//    queue.addQueue(20);
//    queue.addQueue(30);
//
//    // Check the state of the queue
//    cout << "Is the queue empty? " << (queue.isEmptyQueue() ? "Yes" : "No") << endl;
//    cout << "Front element: " << queue.front() << endl;
//    cout << "Back element: " << queue.back() << endl;
//
//    // Test: Remove an element from the queue
//    cout << "\nRemoving the front element:" << endl;
//    queue.deleteQueue();
//    cout << "Front element after removal: " << queue.front() << endl;
//
//    // Test: Add more elements
//    cout << "\nAdding 40 and 50 to the queue:" << endl;
//    queue.addQueue(40);
//    queue.addQueue(50);
//    cout << "Front element: " << queue.front() << endl;
//    cout << "Back element: " << queue.back() << endl;
//
//    // Test: Remove all elements
//    cout << "\nRemoving all elements from the queue:" << endl;
//    while (!queue.isEmptyQueue()) {
//        cout << "Removing: " << queue.front() << endl;
//        queue.deleteQueue();
//    }
//
//    // Check the state of the queue
//    cout << "Is the queue empty? " << (queue.isEmptyQueue() ? "Yes" : "No") << endl;
//
//    // Test: Remove from an empty queue
//    cout << "\nTrying to remove from an empty queue:" << endl;
//    queue.deleteQueue();
//
//    // Test: Add elements after clearing
//    cout << "\nAdding 100 to the queue:" << endl;
//    queue.addQueue(100);
//    cout << "Front element: " << queue.front() << endl;
//    cout << "Back element: " << queue.back() << endl;
    
    Graph graph;
    graph.createGraph();
    graph.depthFirstTraversal();
    cout << endl;
    graph.dftAtVertex(3);
    cout << endl;
    graph.breadthFirstTraversal();
    cout << endl;
    return 0;
}
