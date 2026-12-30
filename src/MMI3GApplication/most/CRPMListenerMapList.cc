/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CRPMListenerMapListBase {
public:
    void clear() __asm__("FUN_0904af3c");
};

class CRPMListenerMapList : public CRPMListenerMapListBase {
public:
    void clear() __asm__("FUN_0904af54");
};

void CRPMListenerMapList::clear()
{
    CRPMListenerMapListBase::clear();
}
