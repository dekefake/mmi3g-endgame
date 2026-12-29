/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CNavRouteD1Ev=0x0833edd4 _ZN9CNavRouteC1Ev=0x0833eed4 */
class CHBMessageStream;

class CSWDataBuffer {
public:
    CSWDataBuffer &read(const int &) __asm__("FUN_0805e9d8");
};

class CNavRoute {
public:
    ~CNavRoute();
    CNavRoute();

    int m_pad[34];
};

class CNavStateContainer {
public:
    int read(const int &) __asm__("FUN_0805ed94");
};

CHBMessageStream &operator>>(CHBMessageStream &, CNavRoute &) __asm__("FUN_0833f22c");
int read(int, CSWDataBuffer *swDataBuffer) __asm__("FUN_0813aaa4");
int handle(int, CHBMessageStream *messageStream) __asm__("FUN_0813ab2c");
int read2(int, CNavStateContainer *navStateContainer) __asm__("FUN_0813abd0");

int read(int, CSWDataBuffer *swDataBuffer)
{
    int value;
    swDataBuffer->read(value);
    return 1;
}

int handle(int, CHBMessageStream *messageStream)
{
    CNavRoute navRoute;
    *messageStream >> navRoute;
    return 1;
}

int read2(int, CNavStateContainer *navStateContainer)
{
    int value;
    navStateContainer->read(value);
    return 1;
}
