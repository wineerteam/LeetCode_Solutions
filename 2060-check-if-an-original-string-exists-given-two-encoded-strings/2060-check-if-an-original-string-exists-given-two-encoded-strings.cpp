bitset<2048> vis[41][41];
class Solution {
public:
    static bool f(int i, int j, int diff, string& s1, string& s2) {
        if (i<0 && j<0) return diff==0;
        if (vis[i+1][j+1][diff+1024]) return 0;
        vis[i+1][j+1][diff+1024]=1;

        if (i>=0 && isdigit(s1[i])) {
            int v=0, k0=max(i-2, 0);
            for (int k=i, tens=1; k>=k0 && isdigit(s1[k]); k--, tens*=10) {
                v+=tens*(s1[k]-'0');
                if (f(k-1, j, diff+v, s1, s2)) return 1;
            }
            return 0;
        }

        if (j>=0 && isdigit(s2[j])) {
            int v=0, k0=max(j-2, 0);
            for (int k=j, tens=1; k>=k0 && isdigit(s2[k]); k--, tens*=10) {
                v+=tens*(s2[k]-'0');
                if (f(i, k-1, diff-v, s1, s2)) return 1;
            }
            return 0;
        }

        if (diff<0) return i>=0 && f(i-1, j, diff+1, s1, s2);
        if (diff>0) return j>=0 && f(i, j-1, diff-1, s1, s2);
        return i>=0 && j>=0 && s1[i]==s2[j] && f(i-1, j-1, 0, s1, s2);
    }

    static bool possiblyEquals(string& s1, string& s2) {
        const int n1=s1.size(), n2=s2.size();
        for (int i=0; i<=n1; i++) {
            memset(&vis[i][0], 0, (n2+1)*sizeof(vis[0][0]));
        }
        return f(n1-1, n2-1, 0, s1, s2);
    }
};