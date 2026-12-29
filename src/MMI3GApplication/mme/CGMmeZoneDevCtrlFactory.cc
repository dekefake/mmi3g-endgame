/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CGMmeZoneDevCtrlC1EP15CGMmeZoneConfig=0x083effd0 */

void *operator new(unsigned size) throw();

class CGMmeZoneConfig;

extern CGMmeZoneConfig s_zoneConfig __asm__("d_09ce2b64");

class CGMmeZoneDevCtrl {
public:
    CGMmeZoneDevCtrl(CGMmeZoneConfig *config);

private:
    int m_0[525];
};

CGMmeZoneDevCtrl *createCGMmeZoneDevCtrl() __asm__("FUN_080501dc");

CGMmeZoneDevCtrl *createCGMmeZoneDevCtrl()
{
    return new CGMmeZoneDevCtrl(&s_zoneConfig);
}
