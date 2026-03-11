#include <stdio.h>
#include <stlib.h> 
#include <unistd.h>
#include <string.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <netinet/ip.h>
#include <netinet/tcp.h>

#define MAX_PACKETS 100

typedef struct s_syn_counter
{ 
    unint32_t ip;
    int count; 
} t_syn_counter;

int main(void)
{
    int sock;
    un










}