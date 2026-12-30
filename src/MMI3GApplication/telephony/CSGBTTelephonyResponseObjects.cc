/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListC1Ev=0x080642b0 _ZN22CSGBTTelephonyResponseC1Ev=0x0846b344 */

#include "CHBStringList.h"

class CSGBTTelephonyResponse {
public:
    CSGBTTelephonyResponse();

private:
    int m_0[3];
    CHBStringList m_12;
};

CSGBTTelephonyResponse::CSGBTTelephonyResponse()
{
}
