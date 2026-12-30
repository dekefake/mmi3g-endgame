/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN14CNavDataBufferD1Ev=0x08defea8 */
#include "CNavExLogdevPositioning.h"

enum { OPERATION_START_RESULT = 2 };

void CNavExLogdevPositioning::requestPos_VicinityDescription()
{
    CNavExVicinityDescriptionLogdevFunction &function = m_device->vicinityDescription();
    CNavDataBuffer buffer(8);
    buffer.writeCount(0);
    buffer.writeShort(0);
    if (function.setPosition(buffer)) {
        function.prepare();
        function.send(OPERATION_START_RESULT);
    }
}

void CNavExLogdevPositioning::requestPos_VicinityDescription(const CNavWritable &position, unsigned short count)
{
    CNavExVicinityDescriptionLogdevFunction &function = m_device->vicinityDescription();
    CNavDataBuffer buffer(1024);
    if (position.write(buffer)) {
        buffer.writeShort(count);
        if (function.setPosition(buffer)) {
            function.prepare();
            function.send(OPERATION_START_RESULT);
        }
    }
}
