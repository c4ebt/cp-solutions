# con a = 0
# p^(p-1)
# con a = 1
# p^p

# mod = 2147483647
mod = 1000000007

def divisors(n):
    divs = [1]
    topdivs = [n]
    i = 2
    while i * i <= n:
        if (n % i) == 0:
            divs.append(i)
            if i * i != n:
                topdivs.append(n // i)
        i += 1

    return (divs, topdivs)

def main():
    p, a = [int(x) for x in input().split(" ")]
    if a == 0:
        print(pow(p, p - 1, mod))
        return
    elif a == 1:
        print(pow(p, p, mod))
        return
    
    divs, topdivs = divisors(p - 1)
    found = False
    for d in divs:
        if pow(a, d, p) == 1:
            mind = d
            found = True
            break

    if found:
        print(pow(p, (p - 1)//mind, mod))
        return
    
    size = len(topdivs)
    for i in range(size):
        if pow(a, topdivs[size - i - 1], p) == 1:
            mind = topdivs[size - i - 1]
            break

    print(pow(p, (p - 1)//mind, mod))

    

main()