/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGMapViewerJVStub=0x09832c0c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN20CMapViewerJVStubDataC1Ev=0x080c09d4 _ZN17CGMapViewerJVStubC2Ev=0x08d23efc */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[28];
};

class CMapViewerJVStubData {
public:
    CMapViewerJVStubData();

    int m_0;
};

class CGMapViewerJVStub : public CHBStubBase {
public:
    CGMapViewerJVStub();
    virtual ~CGMapViewerJVStub();

private:
    CMapViewerJVStubData m_116;
    int m_120[14];
    int m_176;
    int m_180;
    int m_184;
};

extern const char textGMapJV[] __asm__("s_09832c7c");

CGMapViewerJVStub::CGMapViewerJVStub()
    : CHBStubBase(textGMapJV, 20)
{
    m_176 = 0;
    m_180 = 0;
    m_184 = 0;
}
