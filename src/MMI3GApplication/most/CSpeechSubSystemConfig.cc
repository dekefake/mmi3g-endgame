/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _Znwj=0x0807e738 _ZN25CSpeechSubSystemConfigPtrC1Ei=0x089de660 _ZN22CSpeechSubSystemConfigC1EiPKci16CSpeechSourceMap=0x089de600 _ZN20CMostSubSystemConfigC2EiPKciRK16CSpeechSourceMap=0x081cbcec _ZN16CSpeechSourceMapC1Ev=0x081c419c _ZN16CSpeechSourceMapC1ERKS_=0x081c4e1c _ZN16CSpeechSourceMapD1Ev=0x081c412c _ZN13CSpeechSourceC1ERK9CHBStringiS2_iii=0x081c3bcc _ZN13CSpeechSourceD1Ev=0x081c3cc4 _ZTV22CSpeechSubSystemConfig=0x09724fd8 */
#include "CGSpeechIOImpl.h"

unsigned speechSinkCount() __asm__("FUN_0897a5c0");
const char *speechSinkName(int sink) __asm__("FUN_0897a5d0");
extern const char configProxyName[] __asm__("s_09725004");

CSpeechSubSystemConfigPtr::CSpeechSubSystemConfigPtr(int id)
    : m_config(0)
{
    CHBString name;
    CSpeechSourceMap sources;
    for (unsigned char sink = 0; sink < speechSinkCount(); sink++) {
        name = speechSinkName((unsigned char)(sink + 1));
        sources.insert(sink + 1, CSpeechSource(name, 2, name, 0, 0, 0));
    }
    m_config = new CSpeechSubSystemConfig(id, configProxyName, 0, sources);
}

CSpeechSubSystemConfig::CSpeechSubSystemConfig(int id, const char *proxy, int flags, CSpeechSourceMap sources)
    : CMostSubSystemConfig(id, proxy, flags, CSpeechSourceMap(sources))
{
}
