from itertools import permutations

s = input()

ans = sorted(set(permutations(s)))

print(len(ans))

for p in ans:
    print(''.join(p))