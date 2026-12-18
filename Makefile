client: client.c
	cc client.c -o client

run: client
	./client
