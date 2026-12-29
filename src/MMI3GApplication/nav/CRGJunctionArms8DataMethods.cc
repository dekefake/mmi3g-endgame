/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRGJunctionArms8Data {
public:
    unsigned int doCount() __asm__("FUN_082ea7cc");
    unsigned int count() __asm__("FUN_082ea7dc");
};

unsigned int CRGJunctionArms8Data::count()
{
    return doCount();
}
