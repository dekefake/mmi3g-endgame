/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN23SMapIntersectionMessageD1Ev=0x081e5c4c */

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class SMapIntersectionMessage {
public:
    ~SMapIntersectionMessage();

private:
    int m_0;
    int m_4[3];
    CMostPayload m_16;
};

SMapIntersectionMessage::~SMapIntersectionMessage()
{
    m_0 = 0;
}
