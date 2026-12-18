#include <stdio.h>
#include <sys/socket.h>
#include <stdlib.h>
#include <errno.h>
#include <netinet/in.h>

int main(int argc, char *argv[]) {
    printf("Hello world!\n");
    int client_socket = socket(AF_INET, SOCK_STREAM, 0);
    
    const struct sockaddr_in server_addr = {
      .sin_family = AF_INET,
      .sin_port = htons(5155),
      .sin_addr = htonl(INADDR_LOOPBACK)
    };
    
    int connected = connect(client_socket, &server_addr, sizeof(server_addr));

    printf("Connected return value: %d\n", connected);
    printf("Errno: %d\n", errno);
}
