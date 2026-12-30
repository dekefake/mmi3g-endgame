/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db703e");
};

class CGSNavDataMember68 : public CSNavHmiTriggerBase {
public:
    void noop() __asm__("FUN_08db87c8");
};

void CGSNavDataMember68::noop()
{
    CSNavHmiTriggerBase::noop();
}
