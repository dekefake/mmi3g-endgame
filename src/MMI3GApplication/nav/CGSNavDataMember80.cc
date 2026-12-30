/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db703e");
};

class CGSNavDataMember80 : public CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db8800");
};

void CGSNavDataMember80::noop()
{
    CSNavHmiTriggerBase::noop();
}
