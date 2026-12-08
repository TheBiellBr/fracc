#O make é como um chefe, que vai seguir a receita que você mandar.
#Quando você pede a receita X, o chefe busca no livro de receitas:
#receitaX: ingrente1 ingrediente2
#	misture o ingrediente1 e o ingrediente2

#Da mesma forma, o make vai fazer isso quando você pedir pra ele fazer um arquivo-alvo,
#Ele vai buscar no Makefile (livro de receitas):
#arquivo-alvo: arquivo1 arquivo2
#	comando de terminal pra "misturar" os arquivos

teste: frac.o teste.o
	gcc -Wall -Wextra frac.o teste.o -o teste

teste.o: teste.c frac.h
	gcc -Wall -Wextra teste.c -c

frac.o: frac.c frac.h
	gcc -Wall -Wextra frac.c -c