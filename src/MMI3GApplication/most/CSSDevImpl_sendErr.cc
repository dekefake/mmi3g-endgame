/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN12CMostPayloadC1Ev=0x0807dd08 */
class CHBMemoryStream;

class CSSDevImpl {
public:
    void sendErrWithInfo(int, int, unsigned char, CHBMemoryStream &) __asm__("FUN_081c84a4");
    void sendErr(int value, int value2, unsigned char value3) __asm__("FUN_081c8580");
};

class CHBMemoryStream {
public:
};

class CMostPayload : public CHBMemoryStream {
public:
    ~CMostPayload();
    CMostPayload();

    int m_pad[6];
};

void CSSDevImpl::sendErr(int value, int value2, unsigned char value3)
{
    CMostPayload mostPayload;
    sendErrWithInfo(value, value2, value3, mostPayload);
}
