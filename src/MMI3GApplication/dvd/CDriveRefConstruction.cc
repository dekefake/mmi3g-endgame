/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC2ERKS_=0x08078b38 _ZN9CDriveRefC1ERKS_=0x08f7038c */

#include "CHBString.h"

class CDriveRef : public CHBString {
public:
    CDriveRef(const CDriveRef &other);
};

CDriveRef::CDriveRef(const CDriveRef &other)
    : CHBString(other)
{
}
