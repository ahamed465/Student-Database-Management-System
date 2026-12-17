outfile: readfile.o main.o add_end.o count.o print.o save.o modify.o exit.o sort.o delete.o search.o
	cc readfile.c main.c add_end.c count.c print.c save.c modify.c exit.c sort.c delete.c search.c -o outfile 
main.o: main.c
	cc -c main.c
add_end.o: add_end.c
	cc -c add_end.c
count.o: count.c
	cc -c count.c
print.o: print.c
	cc -c print.c
save.o: save.c
	cc -c save.c
delete.o: delete.c
	cc -c delete.c
exit.o: exit.c
	cc -c exit.c
modify.o: modify.c
	cc -c modify.c
sort.o: sort.c
	cc -c sort.c
search.o: search.c
	cc -c search.c
readfile.o: readfile.c
	cc -c readfile.c

