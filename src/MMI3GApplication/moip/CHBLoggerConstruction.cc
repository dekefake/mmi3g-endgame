/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN9CHBLoggerD1Ev=0x08df18ac */

#include "CHBString.h"

class CHBLogger : public CHBString {
public:
    ~CHBLogger();
};

CHBLogger::~CHBLogger()
{
}
