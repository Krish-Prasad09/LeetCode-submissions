class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int cnt = 0;
        if (n == 1 && hamsters[0] == '.') return 0;
        if (n == 1 && hamsters[0] == 'H') return -1;
        if (n == 2) {
            if (hamsters[0] == 'H' && hamsters[1] == 'H') return -1;
            if (hamsters[0] == '.' && hamsters[1] == '.') return 0;
            else return 1;
        }
        for (int i = 0; i < n; i++) {
            if (i > 0 && hamsters[i] == 'H' && hamsters[i-1] == 'H' && i + 1 < n && hamsters[i+1] == 'H') return -1;
            if (hamsters[i] == '.' || hamsters[i] == 'X') continue;
            if (i > 0 && hamsters[i-1] == 'X') continue;
            if (i + 2 < n && hamsters[i] == 'H' && hamsters[i+2] == 'H' && hamsters[i+1] == '.') {
                cnt++;
                hamsters[i+1] = 'X';
            }
            // FIX 1: Actually check if the left spot is '.'
            else if ((i > 0 && hamsters[i-1] == '.') || (i + 1 < n && hamsters[i+1] == '.')) cnt++;
            else return -1;
        }
        // FIX 2: Removed cnt = 0 and the second loop
        return cnt;
    }
};