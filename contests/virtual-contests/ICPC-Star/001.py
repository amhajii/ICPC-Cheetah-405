n = int(input())
Arr = []
for i in range(n):
    x = int(input())
    Arr.append(x)

print(Arr)
target = -1

for i in range(len(Arr)):
       if ( Arr[i-1] + Arr[i-2] != Arr[i] ):
             taget =  Arr[i]
    

print(target)

