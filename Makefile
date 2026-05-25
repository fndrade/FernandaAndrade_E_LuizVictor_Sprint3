all:
	g++ src/main.cpp src/System.cpp src/Flow.cpp src/Model.cpp -o bin/myvensim -std=c++11 -Wall
	g++ src/System.cpp src/Flow.cpp src/Model.cpp tests/funcional/main.cpp tests/funcional/funcional_tests.cpp -o bin/funcional

run:
	./bin/funcional

clean:
	rm -f bin/myvensim bin/funcional