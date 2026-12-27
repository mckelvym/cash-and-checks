cash_and_checks : cash_and_checks.o
	g++ -o cash_and_checks cash_and_checks.o
cash_and_checks.o : cash_and_checks.cpp
	g++ -c cash_and_checks.cpp
clean :
	rm -rf *.o
