#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <cstring>
using namespace std;

int main() {
    int fd = open("msg_fifo", O_WRONLY);

    char msg[] = "Hello OS";

    write(fd, msg, strlen(msg) + 1);

    close(fd);

    return 0;
}
