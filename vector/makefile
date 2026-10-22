main.out: vector.o main.o
	gcc -fsanitize=address,undefined vector.o main.o -o main.out

main.o: main.c
	gcc -c -Wall -Wextra -g -fsanitize=address,undefined main.c -o main.o

vector.o: vector.c
	gcc -c -Wall -Wextra -g -fsanitize=address,undefined vector.c -o vector.o

clean:
	rm *.o *.out

