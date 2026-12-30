/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_sFufRecord=0x08e77104 _GLOBAL__I_sFufRecord=0x08e770e8 _Z41__static_initialization_and_destruction_0ii=0x08e77068 _ZN10SFufRecordC1Ev=0x08e76a04 _ZN10SFufRecordD1Ev=0x08e77040 sFufRecord=0x09d117bc sFufRecord2=0x09d117ac */
class SFufRecord {
public:
    SFufRecord();
    ~SFufRecord();

private:
    int m_data[4];
};

SFufRecord sFufRecord;
SFufRecord sFufRecord2;
