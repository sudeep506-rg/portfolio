def add(a,b):
	if a==0:
		return b
	elif b==0:
		return a
	else:
		return add(a+1,b-1)
a=int(input("Enter your first value = "))
b=int(input("Enter your second value = "))
c=(a+b)
print(c) 
