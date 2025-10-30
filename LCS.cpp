#define _BITS_STDCPP_H
 
#include <iostream>
#include <vector>
#include <map>
#include <set>
#include <unordered_set>
#include <queue>
#include <stack>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <ctime>
#include <cassert>
#include <iomanip>
 
#define ll long long
#define pb push_back
#include <unordered_map>
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#include <climits>
 const ll mod= 1e9 + 7;
using namespace std;
int main() {
       int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];
    
    vector<int> tail; 
    for(int x : arr) {
        int left = 0, right = tail.size();
        while(left < right) {
            int mid = left + (right - left) / 2;
            if(tail[mid] < x) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }
        
        if(left == tail.size()) {
            tail.push_back(x);
        } else {
            tail[left] = x;
        }
    }
    
    cout << tail.size() << endl;
    return 0;

}

