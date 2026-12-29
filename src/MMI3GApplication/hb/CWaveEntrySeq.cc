/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CPInstanceD1Ev=0x0804d764 _ZN13CWaveEntrySeqD1Ev=0x08544564 */

class CPInstance {
public:
    ~CPInstance();
};

class CWaveEntrySeq {
public:
    ~CWaveEntrySeq();

private:
    int m_pad0;
    CPInstance m_pInstance;
};

CWaveEntrySeq::~CWaveEntrySeq()
{
}
