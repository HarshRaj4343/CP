n = int(input(""))
# Printing the next year with all unique digits
# Given tag : Use brute force

for i in range(n+1,100000):
    s = str(i)
    if len(s) == len(set(s)):
        print(i)
        break