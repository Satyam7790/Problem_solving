num = int(input())

# for i in range(1,num+1):
#     if num%i ==0 :
#         print(i)

for i in range(1,int(num**0.5)+1):
    if num%i == 0 :
        if i == num//i :
            print(i)
            continue
        print(i)
        print(num//i)




