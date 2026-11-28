
class Solution {
private:
    int* arr;
    int index;

public:

    void swap(int& a, int& b)
    {
        int temp = a;
        a = b;
        b = temp;
    }

    void insertHeap(int value)
    {
        arr[index] = value;
        index++;

        int i = index - 1;

        while (i > 0)
        {
            int parent = (i - 1) / 2;
            int child = i;

            if (arr[parent] < arr[child]) {
                swap(arr[parent], arr[child]);
            }
            else
                break;

            i = parent;
        }
    }

    int deleteRoot()
    {
        int res = arr[0];

        swap(arr[0], arr[index - 1]);
        index--;

        int i = 0;

        while (i < index)
        {
            int left = 2 * i + 1;
            int right = 2 * i + 2;
            int largest = i;

            if (left < index && arr[left] > arr[largest]) {
                largest = left;
            }

            if (right < index && arr[right] > arr[largest]) {
                largest = right;
            }

            if (largest != i) {
                swap(arr[i], arr[largest]);
                i = largest;
            }
            else {
                break;
            }
        }

        return res;
    }

    int lastStoneWeight(vector<int>& stones)
    {
        index = 0;
        arr = new int[stones.size()];

        
        for (int i = 0; i < stones.size(); i++)
        {
            insertHeap(stones[i]);
        }

       
        while (index > 1)
        {
            int x = deleteRoot();
            int y = deleteRoot();

            if (x != y)
            {
                insertHeap(x - y);
            }
        }

        int result = 0;

        if (index == 1)
            result = arr[0];

        delete[] arr;

        return result;
    }
};
