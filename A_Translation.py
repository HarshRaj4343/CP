s = input("")
t = input("")
reversed_s = s[::-1]
if t==reversed_s: print("YES")
else: print("NO")

# Alternative solution in C++


# #include <bits/stdc++.h>
# using namespace std;

# int main() {
#     string s;
#     cin >> s;

#     reverse(s.begin(), s.end());

#     cout << s;
#     return 0;
# }