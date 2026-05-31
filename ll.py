t = int(input(""))
for i in range(t):
    s = input("")
    s = list(s.strip())
    n = len(s)
    k = -1
    for j in range(n-1):
        if s[j] > s[j+1]:
            k = j
            break

    if k == -1:
        print("".join(s))
        continue
    c = s.pop(k)
    left = s[:k]
    rest = s[k:]

    # now we need to insert c just before the first character
    inserting_index = len(rest)
    for l,ch in enumerate(rest):
        if ch>c:
            inserting_index = l
            break
    ans = left+rest[:inserting_index]+[c]+rest[inserting_index:]
    print("".join(ans))