/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioRecordD {
public:
    void opD() __asm__("FUN_09154d70");
};

class CSPHCarKombiSARequestMember104 : public CAudioRecordD {
public:
    void forward() __asm__("FUN_090ad62c");
};

void CSPHCarKombiSARequestMember104::forward()
{
    opD();
}
