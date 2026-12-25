class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
       int Left = 0;
    int Right = numbers.size() - 1;
    sort(numbers.begin(), numbers.end()); // Ensure the array is sorted

    while (Left < Right) {
        int Sum = numbers[Left] + numbers[Right];

        if(Sum == target) {
            return {Left + 1, Right + 1}; // Return 1-based indices

        }
        else if (Sum < target) {
            Left++;
        }
        else {
            Right--;
        }
    }

    return{}; // Return an empty vector if no solution is found
    
};

};