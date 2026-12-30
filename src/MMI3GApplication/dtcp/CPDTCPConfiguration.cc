/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 */

#include "CHBByteList.h"

class CPDTCPConfiguration {
public:
    CHBByteList getParameters() const __asm__("FUN_085f1298");
};

CHBByteList CPDTCPConfiguration::getParameters() const
{
    CHBByteList parameters;
    parameters.append(34);
    parameters.append(52);
    parameters.append(-55);
    return parameters;
}
