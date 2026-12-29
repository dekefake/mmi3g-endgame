/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN15CSinkConnectionC1Ev=0x0903be5c */
class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(const CHBByteBuffer &) __asm__("FUN_0807d6b4");

    int m_pad[6];
};

class CMostPayload : public CHBByteBuffer {
public:
    ~CMostPayload();
    CMostPayload();
};

class CSinkConnection {
public:
    CSinkConnection();

    signed char m_flag;
    CMostPayload m_mostPayload;
};

CSinkConnection::CSinkConnection()
{
    m_flag = 0;
    m_mostPayload = CMostPayload();
}
