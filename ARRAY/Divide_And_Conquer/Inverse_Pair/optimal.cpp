
class Solution {
public:

    long long merge(vector<int>& a, int l, int mid, int r)
    {
        long long count = 0;

        // Step 1: Count Reverse Pairs
        int j = mid + 1;

        for (int i = l; i <= mid; i++)
        {
            while (j <= r && (long long)a[i] > 2LL * a[j])
            {
                j++;
            }

            count += (j - (mid + 1));
        }

        // Step 2: Normal Merge Sort
        int i = l;
        j = mid + 1;
        int k = 0;

        vector<int> b(r - l + 1);

        while (i <= mid && j <= r)
        {
            if (a[i] <= a[j])
            {
                b[k] = a[i];
                i++;
            }
            else
            {
                b[k] = a[j];
                j++;
            }
            k++;
        }

        while (i <= mid)
        {
            b[k] = a[i];
            i++;
            k++;
        }

        while (j <= r)
        {
            b[k] = a[j];
            j++;
            k++;
        }

        // Step 3: Copy back
        for (k = 0; k < b.size(); k++)
        {
            a[l + k] = b[k];
        }

        return count;
    }

    long long mergeSort(vector<int>& a, int l, int r)
    {
        long long count = 0;

        if (l < r)
        {
            int mid = l + (r - l) / 2;

            count += mergeSort(a, l, mid);

            count += mergeSort(a, mid + 1, r);

            count += merge(a, l, mid, r);
        }

        return count;
    }

    int reversePairs(vector<int>& nums)
    {
        return (int)mergeSort(nums, 0, nums.size() - 1);
    }
};
