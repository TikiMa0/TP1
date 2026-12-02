# Cible
app: main.o src\date.o
	clang++ main.o src\date.o -o app

# Regles
main.o: main.cpp include\date.h
	clang++ -Iinclude -c main.cpp -o main.o

src\date.o: src\date.cpp include\date.h
	clang++ -Iinclude -c src\date.cpp -o src\date.o

# Nettoyage
clean:
	-del /Q *.o src\*.o app.exe app 2>NUL