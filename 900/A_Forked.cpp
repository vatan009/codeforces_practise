#include <bits/stdc++.h>
using namespace std;

int dx[4] = {-1, 1, -1, 1}, dy[4] = {-1, -1, 1, 1};

struct cmp{
    size_t operator()(const pair<int,int>& p) const{
        return hash<int>()(p.first) ^ (hash<int>()(p.second) << 1);
    }
};

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        long long a, b;
        cin >> a >> b;

        long long x_king, y_king;
        cin >> x_king >> y_king;

        long long x_queen, y_queen;
        cin >> x_queen >> y_queen;

        unordered_map<pair<int,int>, int, cmp> mpKing, mpQueen;

        for(int j = 0; j < 4; j++){
            mpKing[{x_king + dx[j]*a, y_king + dy[j]*b}] = 1;
            mpKing[{x_king + dx[j]*b, y_king + dy[j]*a}] = 1;

            mpQueen[{x_queen + dx[j]*a, y_queen + dy[j]*b}] = 1;
            mpQueen[{x_queen + dx[j]*b, y_queen + dy[j]*a}] = 1;
        }

        int ans = 0;

        for(auto it : mpKing){
            if(mpQueen.find(it.first) != mpQueen.end())
                ans++;
        }

        cout << ans << endl;
    }

    return 0;
}


//mistake -> insteaaad of taking two maps for king,queen i took one only
