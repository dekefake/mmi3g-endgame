/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_sMapviewerRecord=0x0935b7d8 _GLOBAL__I_sMapviewerRecord=0x0935b7bc _Z41__static_initialization_and_destruction_0ii=0x0935b760 _ZN16SMapviewerRecordC1Ev=0x0935b460 _ZN16SMapviewerRecordD1Ev=0x0935b5d4 sMapviewerRecord=0x09d8bb34 */
class SMapviewerRecord {
public:
    SMapviewerRecord();
    ~SMapviewerRecord();

private:
    int m_data[3];
};

SMapviewerRecord sMapviewerRecord;
