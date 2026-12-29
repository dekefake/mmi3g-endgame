/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CTVTunerSubSystem=0x099527e4 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CTVTunerSubSystemC2Ev=0x08fbae8c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CTVTunerSubSystem : public CHBStubBase {
public:
    CTVTunerSubSystem();
    virtual ~CTVTunerSubSystem();
};

extern const char textSGVideoManagementClient[] __asm__("s_09952850");

CTVTunerSubSystem::CTVTunerSubSystem()
    : CHBStubBase(textSGVideoManagementClient, 19)
{
}
