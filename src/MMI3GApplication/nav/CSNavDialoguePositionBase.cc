/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db703e");
};

class CSNavDialoguePositionBase : public CSNavHmiTriggerBase {
public:
    void forward7() __asm__("FUN_08db8678");
};

void CSNavDialoguePositionBase::forward7()
{
    noop();
}
