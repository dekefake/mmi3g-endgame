/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CACtrlSoftwareDownload.h"

class CDeviceIds {
public:
    virtual void v0(), v1(), v2(), v3(), v4();
    virtual unsigned mmiId();
};

void CACtrlSoftwareDownload::stopFileProcessing(unsigned id)
{
    if (id != ((CDeviceIds *)m_ids)->mmiId())
        cleanupFileProcessing(id);
}
