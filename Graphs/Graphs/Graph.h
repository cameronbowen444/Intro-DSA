//
//  Graph.h
//  Graphs
//
//  Created by Cameron Bowen on 12/8/24.
//

#ifndef Graph_h
#define Graph_h

#include <iostream>
#include <fstream>
#include "linkedList.h"
using namespace std;

class Graph{
private:
    int maxSize;
    int gSize;
    linkedListType<int> *graph;
    void dft(int v, bool visited[]);
public:
    Graph(int size = 25);
    ~Graph();
    
    bool isEmpty() const;
    void createGraph();
    void clearGraph();
    void printGraph() const;
    void depthFirstTraversal();
    void dftAtVertex(int vertex);
    void breadthFirstTraversal();
};

Graph::Graph(int size){
    maxSize = size;
    gSize = 0;
    graph = new linkedListType<int>[size];
}

Graph::~Graph(){
    clearGraph();
}

bool Graph::isEmpty() const {
    return (gSize == 0);
}

void Graph::createGraph(){
    ifstream infile;
    char fileName[50];
    
    int index;
    int vertex;
    int adjacentVertex;
    
    if (gSize != 0){
        clearGraph();
    }
    cout << "Enter input file name: ";
    cin >> fileName;
    
    infile.open(fileName);
    if (!infile){
        cout << "Cannot open input file." << endl;
        return;
    }
    
    infile >> gSize;
    
    for (index = 0; index < gSize; index++){
        infile >> vertex;
        infile >> adjacentVertex;
        while (adjacentVertex != -999){
            graph[vertex].insertLast(adjacentVertex);
            infile >>adjacentVertex;
        }
    }
    infile.close();
}

void Graph::clearGraph(){
    for (int i = 0; i < gSize; i++){
        graph[i].destroyList();
    }
    gSize = 0;
}

void Graph::printGraph() const{
    for (int i = 0; i < gSize; i++){
        cout << i << " ";
        graph[i].print();
        cout << endl;
    }
}


void Graph::depthFirstTraversal(){
    bool *visited;
    visited = new bool[gSize];
    int index;
    
    for (index = 0; index < gSize; index++){
        visited[index] = false;
    }
    
    
    for (index = 0; index < gSize; index++){
        if (!visited[index]){
            dft(index, visited);
        }
    }
    delete [] visited;
}

void Graph::dft(int v, bool visited[]){
    visited[v] = true;
    cout << " " << v << " ";
    
    linkedListIterator<int> graphIt;
    
    for (graphIt = graph[v].begin(); graphIt != graph[v].end(); ++graphIt){
        int w = *graphIt;
        if (!visited[w]){
            dft(w, visited);
        }
    }
}

void Graph::dftAtVertex(int vertex){
    bool *visited;
    visited = new bool[gSize];
    
    for (int i = 0; i < gSize; i++){
        visited[i] = false;
    }
    
    dft(vertex, visited);
    
    delete [] visited;
}


void Graph::breadthFirstTraversal()
{
    linkedQueueType<int> queue;

    bool *visited;
    visited = new bool[gSize];

    for (int ind = 0; ind < gSize; ind++)
        visited[ind] = false;    //initialize the array
                                //visited to false

    linkedListIterator<int> graphIt;

    for (int index = 0; index < gSize; index++)
        if (!visited[index])
        {
            queue.addQueue(index);
            visited[index] = true;
            cout << " " << index << " ";

            while (!queue.isEmptyQueue())
            {
                int u = queue.front();
                queue.deleteQueue();

                for (graphIt = graph[u].begin();
                     graphIt != graph[u].end(); ++graphIt)
                {
                    int w = *graphIt;
                    if (!visited[w])
                    {
                        queue.addQueue(w);
                        visited[w] = true;
                        cout << " " << w << " ";
                    }
                }
            } //end while
        }
        
    delete [] visited;
} //end breadthFirstTraversal

#endif /* Graph_h */
