/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN11CMostHandleD2Ev=0x08defd54 _ZN12CTrailResultD1Ev=0x081ddb90 */

class CGSegmentId {
public:
    ~CGSegmentId();

    int m_0;
};

class CMostHandle {
public:
    ~CMostHandle();

    int m_0[4];
};

class CTrailResult : public CMostHandle {
public:
    ~CTrailResult();

private:
    CGSegmentId m_16;
};

CTrailResult::~CTrailResult()
{
}
