/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CRBDiagTargetBlock;

class CRBDiagQueuedInput {
public:
    CRBDiagTargetBlock *block() const __asm__("FUN_093a55a4");

private:
    int m_pad0;
    CRBDiagTargetBlock *m_block;
};

CRBDiagTargetBlock *CRBDiagQueuedInput::block() const
{
    return m_block;
}
