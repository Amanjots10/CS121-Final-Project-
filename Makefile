CarSystem: Vehicle.o Car.o CarDatabase.o CarSystem.o main.o
	g++ Vehicle.o Car.o CarDatabase.o CarSystem.o main.o -o CarSystem

Vehicle.o: Vehicle.cpp Vehicle.h
	g++ -c Vehicle.cpp

Car.o: Car.cpp Car.h Vehicle.h
	g++ -c Car.cpp

CarDatabase.o: CarDatabase.cpp CarDatabase.h Car.h Vehicle.h
	g++ -c CarDatabase.cpp

CarSystem.o: CarSystem.cpp CarSystem.h CarDatabase.h Car.h Vehicle.h
	g++ -c CarSystem.cpp

main.o: main.cpp CarSystem.h CarDatabase.h Car.h Vehicle.h
	g++ -c main.cpp

run: CarSystem
	./CarSystem

clean:
	rm -f CarSystem
	rm -f *.o

