#include <iostream>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>
using namespace std;

int main() {
    char buffer[100];

    mkfifo("msg_fifo", 0666);

    int fd = open("msg_fifo", O_RDONLY);

    read(fd, buffer, sizeof(buffer));

    cout << "Received: " << buffer << endl;

    close(fd);
    unlink("msg_fifo");

    return 0;
}
