all: lab3 speed

lab3: main.c q.c s.c f.c
	gcc main.c q.c s.c f.c -o lab3

speed: speed.c q.c s.c
	gcc speed.c q.c s.c -o speed

