s = input("")
filtered_s = s[::2]
sorted_filtered_s = list(filtered_s)
sorted_filtered_s.sort()
final = "+".join(sorted_filtered_s)
print(final)