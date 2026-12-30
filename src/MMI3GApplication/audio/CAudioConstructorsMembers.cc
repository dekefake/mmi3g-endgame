/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSoundSettingC1Eh=0x08377088 _ZN18CSoundSettingTableC2Eib=0x08377bac _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV13CSoundSetting=0x0949a4c8 .LC0=0x0949a500 */
#include "CHBTrace.h"

#pragma interface

class CSoundSetting;
class CSoundSettingTable;

class CSoundSettingTable {
public:
    CSoundSettingTable(int, bool);
    virtual ~CSoundSettingTable();
};

class CSoundSetting : public CSoundSettingTable {
public:
    virtual ~CSoundSetting();
    CSoundSetting(unsigned char value);
    void initialise() __asm__("FUN_08376e10");
};

extern CHBTraceInfo traceProjectSoundSet __asm__("d_09cd922c");

CSoundSetting::CSoundSetting(unsigned char value)
    : CSoundSettingTable(value, true)
{
    CHBTrace trace(&traceProjectSoundSet);
    trace.info("CProjectSoundSettingTable - Constructor");
    initialise();
}
