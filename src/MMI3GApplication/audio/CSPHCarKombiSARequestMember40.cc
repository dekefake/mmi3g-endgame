/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CAudioRecordC {
public:
    void construct() __asm__("FUN_09154c16");
};

class CSPHCarKombiSARequestMember40 : public CAudioRecordC {
public:
    void construct() __asm__("FUN_090ad618");
};

void CSPHCarKombiSARequestMember40::construct()
{
    CAudioRecordC::construct();
}
