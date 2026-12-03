cli_calculator: src/main.c
	gcc src/main.c -o cli_calculator

clean:
	rm -f cli_calculator