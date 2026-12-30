/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: accept=0x0804b200 recv=0x0804b6b4 send=0x0804be94 */
extern "C" {
int accept(int, int, int);
int send(int, int, int, int);
int recv(int, int, int, int);
}

int socketHandle(int socket) __asm__("FUN_08c7b0c4");
int socketSend(int socket, int data, int size) __asm__("FUN_08c7b114");
int socketReceive(int socket, int data, int size) __asm__("FUN_08c7b12c");

int socketHandle(int socket)
{
    return accept(socket, 0, 0);
}

int socketSend(int socket, int data, int size)
{
    return send(socket, data, size, 0);
}

int socketReceive(int socket, int data, int size)
{
    return recv(socket, data, size, 0);
}
