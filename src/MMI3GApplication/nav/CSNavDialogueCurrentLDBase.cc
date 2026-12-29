/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db703e");
};

class CSNavDialogueCurrentLDBase : public CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db88e0");
};

void CSNavDialogueCurrentLDBase::noop()
{
    CSNavHmiTriggerBase::noop();
}
