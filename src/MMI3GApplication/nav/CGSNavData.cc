/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db703e");
};

class CGSNavData : public CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db8640");
};

void CGSNavData::noop()
{
    CSNavHmiTriggerBase::noop();
}
