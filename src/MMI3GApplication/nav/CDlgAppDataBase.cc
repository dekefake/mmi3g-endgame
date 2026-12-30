/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db703e");
};

class CDlgAppDataBase : public CSNavHmiTriggerBase {
public:
    void forward8() __asm__("FUN_08dbefc8");
};

void CDlgAppDataBase::forward8()
{
    noop();
}
