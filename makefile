# single line comment
#target: dependency object files
#<tab space>	#command to get target based on object files
#objectfile:dependency source (.c) file
	# command to get object file using source

target=main.o print.o add.o delete.o delete_all.o reverse.o modify.o save.o sort.o
CC=cc

exe:$(target) 
	$(CC) $(target) -o exe
main.o:main.c
	$(CC) -c main.c
print.o:print.c
	$(CC) -c print.c
add.o:add.c
	$(CC) -c add.c
delete.o:delete.c
	$(CC) -c delete.c
delete_all.o:delete_all.c
	$(CC) -c delete_all.c
modify.o:modify.c
	$(CC) -c modify.c
reverse.o:reverse.c
	$(CC) -c reverse.c
save.o:save.c
	$(CC) -c save.c
sort.o:sort.c
	$(CC) -c sort.c
clear:
	@echo "cleaning object file...."
	@rm -vr  *.o


