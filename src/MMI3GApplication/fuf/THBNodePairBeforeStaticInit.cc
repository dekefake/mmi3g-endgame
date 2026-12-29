/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_sFufRecord=0x08e6d1c0 _GLOBAL__I_sFufRecord=0x08e6d1a4 _Z41__static_initialization_and_destruction_0ii=0x08e6d148 _ZN10SFufRecordC1Ev=0x08e6c330 _ZN10SFufRecordD1Ev=0x08e6d120 sFufRecord=0x09d11520 */
class SFufRecord {
public:
    SFufRecord();
    ~SFufRecord();

private:
    int m_data[4];
};

SFufRecord sFufRecord;
