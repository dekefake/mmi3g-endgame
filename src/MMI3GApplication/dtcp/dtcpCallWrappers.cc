/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDtcpService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08441b60");
};

int applyCDtcpService(int stream, CDtcpService *obj, int c, int d) __asm__("FUN_08441ba0");
class CDtcpService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08441b20");
};

int applyCDtcpService_2(int stream, CDtcpService_2 *obj, int c, int d) __asm__("FUN_08441ec8");
int applyCDtcpService(int stream, CDtcpService *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCDtcpService_2(int stream, CDtcpService_2 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}
