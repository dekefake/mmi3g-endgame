/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSwdlDvdClient.h"

void resetWriter(CSWFileWriter *writer) __asm__("FUN_086aa018");
class CSWFileWriter;

void CSwdlDvdClient::onFileClosed()
{
    triggerUpdate();
    CSwdlDvdClient *client = this;
    resetWriter((CSWFileWriter *)static_cast<CSwdlJobProgressClient *>(client));
}
