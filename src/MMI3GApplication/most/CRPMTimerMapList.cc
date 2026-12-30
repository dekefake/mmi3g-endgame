/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CRPMTimerMapListBase {
public:
    void clear() __asm__("FUN_0843f778");
};

class CRPMTimerMapList : public CRPMTimerMapListBase {
public:
    void clear() __asm__("FUN_0843f790");
};

void CRPMTimerMapList::clear()
{
    CRPMTimerMapListBase::clear();
}
