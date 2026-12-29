/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CGTmcMessageC1Ev=0x09349b18 _ZN14CGTmcEventListC1Ei=0x0806b5d4 */
class CGTmcEventList {
public:
    CGTmcEventList(int capacity);

private:
    int m_0[4];
};

struct CGTmcId {
    CGTmcId() : m_0(0), m_4(0) {}

    int m_0;
    int m_4;
};

class CGTmcMessage {
public:
    CGTmcMessage();

private:
    CGTmcId m_id;
    short m_8;
    CGTmcEventList m_events;
    int m_28;
    int m_32;
};

CGTmcMessage::CGTmcMessage() : m_8(0), m_events(0), m_28(0), m_32(0)
{
}
