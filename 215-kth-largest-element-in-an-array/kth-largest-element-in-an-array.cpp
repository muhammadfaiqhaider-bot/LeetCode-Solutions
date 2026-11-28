class Solution {
private:
    int *arr;
    int index;
public:
    int findKthLargest(vector<int>& nums, int k) {
        arr = new int[nums.size()];
        index = 0;

        for(int i=0; i<nums.size(); i++)
        {
            insertHeap(nums[i]);
        }
        int ans;
        for(int i =0 ; i<k ; i++){
            ans=deleteHeap();
        }
        return ans;
    }
    void insertHeap(int val){
        arr[index] = val;
        index++;
        int i = index-1;

        while(i>0){
            int parent = (i-1)/2;
            int child = i;

            if(arr[parent]<arr[child]){
                swap(arr[parent],arr[child]);
            }
            else{
                break;
            }
            i = parent;
        }
    }

   int deleteHeap()
{
    int res = arr[0];

    swap(arr[0], arr[index - 1]);
    index--;

    int i = 0;

    while(i < index)
    {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if(left < index && arr[left] > arr[largest]){
            largest = left;
        }

        if(right < index && arr[right] > arr[largest]){
            largest = right;
        }

        if(largest != i){
            swap(arr[largest], arr[i]);
            i = largest;
        }
        else
            break;
    }

    return res;
}

};