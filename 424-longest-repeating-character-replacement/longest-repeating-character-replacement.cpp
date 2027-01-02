class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int l = 0, r = 0, len = 0, maxlen = 0, maxf = 0;
        vector<int> hash(26, 0);

        while (r < n) {
            hash[s[r] - 'A']++;
            maxf = max(maxf, hash[s[r] - 'A']);

            // window invalid

            while ((r - l + 1) - maxf> k) {
                    hash[s[l] - 'A']--;
                    maxf = 0;
                    for (int i = 0; i < 26; i++) {
                        maxf = max(hash[i], maxf);
                    }
                    l++;
                }

            len = r - l + 1;

            maxlen = max(len, maxlen);
            r++;
        }

        return maxlen;
    }
};

// brute force::

// class Solution {
// public:
//     int characterReplacement(string s, int k) {
//         int n=s.size();
//         int maxf=0,maxlen=0;
//         for(int i=0;i<n;i++){
//             vector<int>hash(26,0);
//             for(int j=i;j<n;j++){
//                 hash[s[j]-'A']++;
//                 maxf=max(hash[s[j]-'A'],maxf);
//                 int changes=(j-i+1) - maxf;

//                 if(changes <=k ){
//                     maxlen=max(j-i+1 , maxlen);

//                 }
//                 else{
//                     break;
//                 }
//             }
//         }
//         return maxlen;
//     }
// };