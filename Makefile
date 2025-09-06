vector: main.cpp Vector.cpp Vector.h
	g++ -std=c++17 main.cpp Vector.cpp -o vector
list: main2.cpp List.cpp List.h
	g++ -std=c++17 main2.cpp List.cpp -o list
listd: main3.cpp ListD.cpp ListD.h
	g++ -std=c++17 main3.cpp ListD.cpp -o listd

