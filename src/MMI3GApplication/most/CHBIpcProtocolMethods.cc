/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBIpcProtocol {
public:
    int enqueue(unsigned short size, unsigned char *data, int isUrgent) __asm__("FUN_093ca8b0");
    int send(unsigned short size, unsigned char *data, int isUrgent) __asm__("FUN_093ca948");
};

int CHBIpcProtocol::send(unsigned short size, unsigned char *data, int isUrgent)
{
    return enqueue(size, data, isUrgent);
}
