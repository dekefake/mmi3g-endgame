/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/tmc -Isrc/MMI3GApplication/navcore/names -Isrc/MMI3GApplication/hb */
#include "CLim.h"

int traceLwt(void *trace, int level, const char *format, const char *version) __asm__("FUN_08f060a4");
extern char lwtTraceData[] __asm__("d_09d46a54");
extern const char textVersion[] __asm__("s_0991be00");
extern const char textNewVersion[] __asm__("d_0991bdf8");
extern const char textOldVersion[] __asm__("d_0991bdfc");

void CLwtSender::setVersion(int version)
{
    m_version = version;
    traceLwt(lwtTraceData, 1, textVersion, version ? textNewVersion : textOldVersion);
}
