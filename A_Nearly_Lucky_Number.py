n = int(input(""))
count_lucky = 0
for i in str(n):
    if i=='4' or i == '7':
        count_lucky+=1
if count_lucky == 4 or count_lucky == 7:
    print("YES")
else: print("NO")