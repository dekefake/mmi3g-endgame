/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN12CHBMprcEventD1Ev=0x08de9144 _ZN28CHBNetBlockDeviceInfoRequestD1Ev=0x08de9104 _ZN30CHBNetBlockInformationResponseD1Ev=0x08dead48 */

#include "CHBMemoryStream.h"

class CHBMprcEvent {
public:
    ~CHBMprcEvent();

    int m_0;
};

class CHBNetBlockDeviceInfoRequest {
public:
    ~CHBNetBlockDeviceInfoRequest();

    int m_0;
};

class CHBNetBlockInformationResponse {
public:
    ~CHBNetBlockInformationResponse();

private:
    int m_0[2];
    CHBNetBlockDeviceInfoRequest m_8;
    CHBMprcEvent m_12;
    int m_16[5];
    CHBMemoryStream m_36;
};

CHBNetBlockInformationResponse::~CHBNetBlockInformationResponse()
{
}
