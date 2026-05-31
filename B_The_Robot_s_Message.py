t = int(input(""))
for i in range(t):
    n = int(input(""))
    # m1
    c1 = 0
    ls = [1,2,3,4,5,6,7,8,9]
    for i in str(n):
        if int(i) in ls:
            c1+=1
    # m2
    c2 = 1
    x = bin(n)
    p = x[2:]
    for j in p:
        if int(j)==1:
            c2+=1
    print(min(c1,c2))