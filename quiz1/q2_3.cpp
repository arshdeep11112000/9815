#include <bits/stdc++.h>
using namespace std;

class MaxHeap {
private:
    vector<int> heap;   
    void heapifyUp(int idx) {
        while (idx > 0) {
            int parent = (idx - 1) / 2;

            if (heap[parent] < heap[idx]) {
                swap(heap[parent], heap[idx]);
                idx = parent;
            } else {
                break;
            }
        }
    }

    void heapifyDown(int idx) {
        int n = heap.size();

        while (true) {
            int left = 2*idx + 1;
            int right = 2*idx + 2;
            int largest = idx;

            if (left < n && heap[left] > heap[largest])
                largest = left;
            if (right < n && heap[right] > heap[largest])
                largest = right;

            if (largest == idx)
                break;

            swap(heap[idx], heap[largest]);
            idx = largest;
        }
    }

public:
    MaxHeap() {}

    void Add(int val) {
        heap.push_back(val);
        heapifyUp(heap.size() - 1);
    }

    int RemoveMax() {
        if (heap.empty()) {
            throw runtime_error("Heap is empty!");
        }

        int maxVal = heap[0];

        heap[0] = heap.back();
        heap.pop_back();

        if (!heap.empty())
            heapifyDown(0);

        return maxVal;
    }

    int Top() const {
        if (heap.empty()) throw runtime_error("Heap is empty!");
        return heap[0];
    }

    void Print() const {
        for (int x : heap) cout << x << " ";
        cout << endl;
    }
};

int main() {
    
    MaxHeap h;
    h.Add(10);
    h.Add(4);
    h.Add(15);
    h.Add(20);
    h.Add(7);

    h.Print();      

    cout << "Removed max: " << h.RemoveMax() << endl;
    h.Print();      
}
