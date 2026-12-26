# n = int(input())
# n = str(n)
# flag = True
# i = 0 

# while i < len(n):
#     if n[i:i+3] == "144":
#         i += 3 
#     elif n[i:i+2] == "14" :
#         i += 2
#     elif n[i:i+1] == "1" :
#         i += 1
#     else:
#         flag = False 
#         break 
    

# if flag:
#     print("YES")
# else:
#     print("NO")
t = int(input())
for _ in range(t):
    n, s = map(int,input().split()) 
    ans = s//n 
    arr = [ans]*n 
    i = 0 ;
    flag = False
    if n == 1 :
        print(s)
        continue 
    if (n*(n+1))//2 > s :
        print(-1)
        continue 
    while (len(set(arr)) != n or flag == False):
        for i in range(len(arr)-1):
            for j in range(i+1,len(arr)):
                if arr[i] == arr[j] :
                    arr[i] += 1
                    arr[j] -= 1
        if sum(arr) == s :
            flag = True
            break 
    print(*arr)



