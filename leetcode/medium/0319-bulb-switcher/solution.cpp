class Solution {
public:
    int bulbSwitch(int n) { return sqrt(n); }
};


// class Solution {
// public:
//     int bulbSwitch(int n) {
//         vector<int> v(n + 1, 0);

//         if (n == 1 || n == 0) {
//             return n;
//         } else {
//             int c = 1;

//             for (int i = 1; i <= n; i++) {
//                 v[i] = 1;
//             }
//             c = 2;
//             for (int i = c; i <= n; i += 2) {
//                 v[i] = 0;
//             }

//             c = 3;

//             while (c < n + 1) {
//                 for (int i = c; i <= n; i += c) {
//                     if (v[i] == 0) {
//                         v[i] = 1;
//                     } else if (v[i] == 1) {
//                         v[i] = 0;
//                     }
//                 }
//                 c++;
//             }

//             int count = 0;

//             for (int i = 1; i <= n; i++) {
//                 if (v[i] == 1) {
//                     count++;
//                 }
//             }

//             return count;
//         }
//     }
// };
