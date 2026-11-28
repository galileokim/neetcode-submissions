class Solution {
public:
    void heapifyDown(vector<int> &arr, int idx) {
        int l = idx * 2 + 1;
        int r = idx * 2 + 2;
        int curr = idx;

        if (l < arr.size() && arr[l] > arr[curr]) curr = l;
        if (r < arr.size() && arr[r] > arr[curr]) curr = r;
        if (curr != idx) {
            swap(arr[curr], arr[idx]);
            heapifyDown(arr, curr);
        }
    }

    void buildHeap(vector<int> &arr) {
        for (int i = arr.size() / 2; i >= 0; i--) {
            heapifyDown(arr, i);
        }
    } 

    // call with guard
    int popMax(vector<int>& arr) {
        if (arr.empty()) return 0;

        int temp = arr[0];
        arr[0] = arr.back();
        arr.pop_back();
        heapifyDown(arr, 0);
        return temp;
    }

    void heapifyUp(vector<int>& arr, int i) {
        if (i < 1) return;
        int parent = (i - 1)/2;
        if (arr[i] > arr[parent]) {
            swap(arr[i], arr[parent]);
            heapifyUp(arr, parent);
        }
    }

    int lastStoneWeight(vector<int>& stones) {
        buildHeap(stones);

        while (stones.size() > 1) {
            int top = popMax(stones);
            int sec = popMax(stones);
            
            int w = top - sec;

            if (w != 0) {
                stones.push_back(w);
                heapifyUp(stones, stones.size() - 1);
            }
        }

        if (!stones.empty()) {
            return stones[0];
        } else {
            return 0;
        }
    }
};
