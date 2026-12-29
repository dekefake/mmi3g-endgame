/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavDataBufferD1Ev=0x08defea8 _ZN11CMostHandleD1Ev=0x08defd54 _ZN13SRouteMessageD1Ev=0x081ed7f0 */

class CMostHandle {
public:
    ~CMostHandle();

    int m_0;
};

class CNavDataBuffer {
public:
    ~CNavDataBuffer();

    int m_0;
};

class SRouteMessage {
public:
    ~SRouteMessage();

private:
    short m_0;
    short m_2;
    CMostHandle m_4;
    int m_8[2];
    CNavDataBuffer m_16;
};

SRouteMessage::~SRouteMessage()
{
    m_0 = 0;
}
