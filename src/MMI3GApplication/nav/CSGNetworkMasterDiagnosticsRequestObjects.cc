/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN34CSGNetworkMasterDiagnosticsRequestC1ER14CHBInputStream=0x08dee998 */
#include "CHBString.h"

class CHBInputStream;

class CSGNetworkMasterDiagnosticsRequest {
public:
    CSGNetworkMasterDiagnosticsRequest(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGNetworkMasterDiagnosticsRequest &value) __asm__("FUN_08dee978");

CSGNetworkMasterDiagnosticsRequest::CSGNetworkMasterDiagnosticsRequest(CHBInputStream &stream)
{
    stream >> *this;
}
