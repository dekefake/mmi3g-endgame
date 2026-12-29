/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: __get_errno_ptr=0x08045684 recv=0x080458dc */
extern "C" {
int socket(int domain, int type, int protocol);
int close(int fd);
unsigned htonl(unsigned x);
unsigned short htons(unsigned short x);
unsigned ntohl(unsigned x);
unsigned short ntohs(unsigned short x);
int bind(int fd, const void *sa, int len);
int connect(int fd, const void *sa, int len);
int getpeername(int fd, void *sa, int *len);
int getsockname(int fd, void *sa, int *len);
int listen(int fd, int backlog);
int setsockopt(int fd, int level, int name, const void *v, int len);
int getsockopt(int fd, int level, int name, void *v, int *len);
int recv(int fd, void *buf, unsigned n, int flags);
int recvfrom(int fd, void *buf, unsigned n, int flags, void *sa, int *len);
int send(int fd, const void *buf, unsigned n, int flags);
int sendto(int fd, const void *buf, unsigned n, int flags, const void *sa, int len);
int fcntl(int fd, int cmd, ...);
int gethostname(char *name, unsigned len);
struct hostent {
    char *h_name;
    char **h_aliases;
    int h_addrtype;
    int h_length;
    char **h_addr_list;
};
struct hostent *gethostbyname(const char *name);
char *strcpy(char *d, const char *s);
void *memcpy(void *d, const void *s, unsigned n);
struct in_addr {
    unsigned s_addr;
};
char *inet_ntoa(struct in_addr a);
int *__get_errno_ptr(void);
}

struct SockAddrIn {
    unsigned char len;
    unsigned char family;
    unsigned short port;
    unsigned addr;
    char zero[8];
};

struct NvSocket {
    void *vptr;
    int refs;
    int fd;
    SockAddrIn sa;
};

struct Linger {
    int onoff;
    int linger;
};

int nv_socket_recv(NvSocket *s, char *buf, unsigned *len, int peek) __asm__("FUN_0816e420");
int nv_socket_recv(NvSocket *s, char *buf, unsigned *len, int peek)
{
    int fd = s->fd;
    unsigned n = *len;
    int flags = peek ? 2 : 0;
    unsigned got = 0;
    if (!peek) {
        while (n) {
            int r = recv(s->fd, buf + got, n, flags);
            if (r == -1) {
                if (__builtin_expect(*__get_errno_ptr() != 11, 1))
                    return 0x8000000a;
            } else {
                if (r == 0)
                    return 0x8000000a;
                n -= r;
                got += r;
            }
        }
    } else {
        if (recv(fd, buf, n, flags) == -1) {
            if (*__get_errno_ptr() == 11)
                return 0x8000004e;
            return 0x8000000a;
        }
    }
    return 0;
}
