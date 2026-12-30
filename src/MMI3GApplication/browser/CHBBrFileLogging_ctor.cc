/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBBrFileLoggingC1ERK9CHBString=0x08f6f230 */
#include "CHBBrFileLogging.h"

CHBBrFileLogging::CHBBrFileLogging(const CHBString &name) : m_file(0), m_closed(1)
{
    create(name);
}
