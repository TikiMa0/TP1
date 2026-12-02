# Cible
app: main.o
	clang++ main.o app

# Regles
main.o: main.cpp
	clang++ -c main.cpp

# Nettoyage
clean:
	rm -f *.o app