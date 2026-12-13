
#ifndef MAXHEAP_H
#define MAXHEAP_H

#include <vector>
#include <stdexcept>
#include <cstddef>
using namespace std;

template <typename T>
class MaxHeap {
private:
    vector<T> heap;

    // Задание 1
    size_t parent(size_t i) const {
        return (i - 1) / 2;
    }

    size_t leftChild(size_t i) const {
        return 2 * i + 1;
    }

    size_t rightChild(size_t i) const {
        return 2 * i + 2;
    }

    // Задание 2
    void siftUp(size_t i) {
        while (i > 0 && heap[parent(i)] < heap[i]) {
            size_t p = parent(i);

            T temp = heap[i];
            heap[i] = heap[p];
            heap[p] = temp;

            i = p;
        }
    }

    // Задание 3
    void siftDown(size_t i) {
        while (leftChild(i) < heap.size()) {
            size_t l = leftChild(i);
            size_t r = rightChild(i);
            size_t m = l;

            if (r < heap.size() && heap[l] < heap[r]) {
                m = r;
            }

            if (heap[i] < heap[m]) {
                T temp = heap[i];
                heap[i] = heap[m];
                heap[m] = temp;

                i = m;
            } else {
                break;
            }
        }
    }

public:
    MaxHeap() {
    }

    // Задание 7
    MaxHeap(const vector<T>& data) {
        heap = data;

        for (size_t i = heap.size() / 2; i > 0; i--) {
            siftDown(i - 1);
        }
    }

    // Задание 4
    void push(const T& value) {
        heap.push_back(value);
        siftUp(heap.size() - 1);
    }

    // Задание 5
    void pop() {
        if (heap.empty()) {
            return;
        }

        heap[0] = heap.back();
        heap.pop_back();

        if (!heap.empty()) {
            siftDown(0);
        }
    }

    // Задание 6
    const T& top() const {
        if (heap.empty()) {
            throw out_of_range("Heap is empty");
        }

        return heap[0];
    }

    size_t size() const {
        return heap.size();
    }

    bool empty() const {
        return heap.empty();
    }

    void clear() {
        heap.clear();
    }

    // Задание 8
    static bool isHeap(const vector<T>& data) {
        for (size_t i = 1; i < data.size(); i++) {
            size_t p = (i - 1) / 2;

            if (data[p] < data[i]) {
                return false;
            }
        }

        return true;
    }
};

#endif
