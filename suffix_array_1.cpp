#include <bits/stdc++.h> 

using namespace std;

int main() {
    string s = "";
    cin>>s;
    s += "$"; // add end of input symbol
    int length = s.length();
    vector<pair<char,int>> indexVector;
    for(int i = 0;i<length;i++) {
        indexVector.push_back({s[i],i});
    }
    sort(
        indexVector.begin(), 
        indexVector.end(), 
        [](const auto& a, const auto& b) { 
            return a.first < b.first;
        }
    );
    for (const auto& p : indexVector) {
        cout << p.second;
        cout << " ";
    }
    return 0;
}

