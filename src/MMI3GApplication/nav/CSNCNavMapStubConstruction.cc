/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CSNCNavMapStub=0x0986d0c8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN13CZoomPositionC1Ev=0x081db950 _ZN14CSNCNavMapStubC2Ev=0x08e56784 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CZoomPosition {
public:
    CZoomPosition();

    int m_0;
};

class CSNCNavMapStub : public CHBStubBase {
public:
    CSNCNavMapStub();
    virtual ~CSNCNavMapStub();

private:
    CMostPayload m_108;
    int m_112[5];
    CZoomPosition m_132;
    int m_136[4];
    int m_152;
    int m_156;
};

extern const char textSNCNavMap[] __asm__("s_0986d108");

CSNCNavMapStub::CSNCNavMapStub()
    : CHBStubBase(textSNCNavMap, 8)
{
    m_152 = 0;
    m_156 = 0;
}
