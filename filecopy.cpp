#include <iostream>
#include <fcntl.h>
#include <unistd.h>
using namespace std;

int main() {

    char buffer[32];

    int source = open("source.txt", O_RDONLY);

    int dest = open("backup.txt",
                    O_WRONLY | O_CREAT | O_TRUNC, 0644);

    int n = read(source, buffer, sizeof(buffer));

    write(dest, buffer, n);

    close(source);
    close(dest);

    cout << "File copied successfully!" << endl;

    return 0;
}
