/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavDataBufferD1Ev=0x08defea8 _ZN11CMostHandleD1Ev=0x08defd54 _ZN18CDisplayedSegmentsD1Ev=0x081db0d8 */

class CNavDataBuffer {
public:
    ~CNavDataBuffer();

    int m_0;
};

class CMostHandle {
public:
    ~CMostHandle();

    int m_0;
};

class CDisplayedSegments {
public:
    ~CDisplayedSegments();

private:
    CNavDataBuffer m_0;
    int m_4[8];
    CMostHandle m_36;
    int m_40[2];
    CNavDataBuffer m_48;
};

CDisplayedSegments::~CDisplayedSegments()
{
}
