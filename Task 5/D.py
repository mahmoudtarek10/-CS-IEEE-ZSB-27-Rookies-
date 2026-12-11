s1 = input()
s2 = input()

target = s1.count('+') - s1.count('-')

current = s2.count('+') - s2.count('-')
unknown = s2.count('?')

diff = target - current

if abs(diff) > unknown or (unknown + diff) % 2 != 0:
    print(0.0)
else:
    from math import comb
    ways = comb(unknown, (unknown + diff) // 2)
    print(ways / (2 ** unknown))