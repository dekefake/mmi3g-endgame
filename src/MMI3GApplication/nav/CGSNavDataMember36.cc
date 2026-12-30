/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db703e");
};

class CGSNavDataMember36 : public CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db86e8");
};

void CGSNavDataMember36::noop()
{
    CSNavHmiTriggerBase::noop();
}
