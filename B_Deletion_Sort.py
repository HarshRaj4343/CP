t = int(input(""))
for i in range(t):
    n = int(input())
    ls = list(map(int, input().split()))
    sorted_ls = sorted(ls)
    if ls == sorted_ls:
        print(len(ls))
    else:
        print("1")