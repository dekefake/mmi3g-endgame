/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGSegmentIdC1Ev=0x081b030c _ZN12CTrailResultC1ER15CHBOutputStream=0x081ddc1c _ZN12CTrailResultC1Ev=0x081ddb0c _ZN17CHBMessageAddressC1Ev=0x08defd08 */
class CHBOutputStream;

class CHBMessageAddress {
public:
    CHBMessageAddress();
    ~CHBMessageAddress();

    char m_data0[16];
};

class CGSegmentId {
public:
    CGSegmentId();
    ~CGSegmentId();

    char m_data[4];
};

class CTrailResult {
public:
    CTrailResult(CHBOutputStream &stream);
    CTrailResult();

    CHBMessageAddress m_0;
    CGSegmentId m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMessageAddress &value) __asm__("FUN_081ddbb8");

CTrailResult::CTrailResult(CHBOutputStream &stream)
{
    stream << m_0;
}

CTrailResult::CTrailResult()
{
}
