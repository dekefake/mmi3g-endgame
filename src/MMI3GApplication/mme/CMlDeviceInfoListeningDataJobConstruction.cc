/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV29CMlDeviceInfoListeningDataJob=0x09592c2c _ZN9CHBStringD1Ev=0x08077774 _ZN6CHBJobD2Ev=0x08c78064 _ZN29CMlDeviceInfoListeningDataJobD1Ev=0x085df01c _ZN29CMlDeviceInfoListeningDataJobD0Ev=0x085df04c _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBJob {
public:
    virtual ~CHBJob();

    int m_4[9];
};

class CMlDeviceInfoListeningDataJob : public CHBJob {
public:
    virtual ~CMlDeviceInfoListeningDataJob();

private:
    CHBString m_40;
};

CMlDeviceInfoListeningDataJob::~CMlDeviceInfoListeningDataJob()
{
}
