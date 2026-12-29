/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGMmeZoneBrowseC1Eiii=0x083f0a20 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN19CGMmeZoneControllerC2Ev=0x083ff854 _ZTV15CGMmeZoneBrowse=0x09501ed0 */
#pragma interface

#include "CHBTimerListener.h"

class CGMmeZoneController;
class CGMmeZoneBrowse;

class CGMmeZoneController {
public:
    virtual ~CGMmeZoneController();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    CGMmeZoneController();

    int m_pad4[2];
};

class CGMmeZoneBrowse : public CGMmeZoneController, public CHBTimerListener {
public:
    CGMmeZoneBrowse(int, int, int);
    virtual ~CGMmeZoneBrowse();

    char m_28[116];
    char m_144[104];
    int m_248;
};

void mmeObjectCall2(void *) __asm__("FUN_083f0a00");
void mmeObjectCall(void *, CGMmeZoneBrowse *, int) __asm__("FUN_083f20f0");

CGMmeZoneBrowse::CGMmeZoneBrowse(int value, int value2, int value3)
{
    mmeObjectCall(m_28, this, value3);
    mmeObjectCall2(m_144);
    m_248 = 0;
}
