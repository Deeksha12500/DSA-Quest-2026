
class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        // Step 1: Count frequency of each character
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Step 2: Store non-zero frequencies
        vector<int> arr;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                arr.push_back(freq[i]);
            }
        }

        // Step 3: Sort frequencies in ascending order
        sort(arr.begin(), arr.end());

        // Step 4: Calculate number of deletions
        int distinct = arr.size();
        int deletions = 0;

        for (int i = 0; i < distinct - k; i++) {
            deletions += arr[i];
        }

        return deletions;
    }
};
