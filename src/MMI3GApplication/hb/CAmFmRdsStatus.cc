/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CAmFmRdsStatusC1Ev=0x09074b68 */

class STunerDiagData {
public:
    void clear() __asm__("FUN_09074b44");
};

class CAmFmRdsStatus : public STunerDiagData {
public:
    CAmFmRdsStatus();
};

CAmFmRdsStatus::CAmFmRdsStatus()
{
    clear();
}
