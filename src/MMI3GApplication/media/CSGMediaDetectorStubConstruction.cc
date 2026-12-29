/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSGMediaDetectorStub=0x0951d310 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CMountpointListC1Ev=0x083d07e8 _ZN10CMediaListC1Ev=0x083d0758 _ZN20CSGMediaDetectorStubC2Ev=0x08467e40 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CMediaList {
public:
    CMediaList();

    int m_0;
};

class CMountpointList {
public:
    CMountpointList();

    int m_0;
};

class CSGMediaDetectorStub : public CHBStubBase {
public:
    CSGMediaDetectorStub();
    virtual ~CSGMediaDetectorStub();

private:
    CMountpointList m_108;
    int m_112[7];
    CMediaList m_140;
    int m_144[5];
    int m_164;
    int m_168;
};

extern const char textSGMediaDetector[] __asm__("s_0951d33c");

CSGMediaDetectorStub::CSGMediaDetectorStub()
    : CHBStubBase(textSGMediaDetector, 3)
{
    m_164 = 0;
    m_168 = 0;
}
