main.out: sll.o main.o
	gcc -fsanitize=address,undefined sll.o main.o -o main.out

main.o: main.c
	gcc -c -Wall -Wextra -g -fsanitize=address,undefined main.c -o main.o

sll.o: sll.c
	gcc -c -Wall -Wextra -g -fsanitize=address,undefined sll.c -o sll.o

clean:
	rm *.o *.out

