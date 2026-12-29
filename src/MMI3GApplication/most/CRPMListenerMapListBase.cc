/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CRPMListenerMapListBaseBase {
public:
    void clear() __asm__("FUN_0904aee4");
};

class CRPMListenerMapListBase : public CRPMListenerMapListBaseBase {
public:
    void clear() __asm__("FUN_0904af3c");
};

void CRPMListenerMapListBase::clear()
{
    CRPMListenerMapListBaseBase::clear();
}
