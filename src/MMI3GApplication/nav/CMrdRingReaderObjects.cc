/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CMrdRingReader=0x0986be1c _ZN14CMrdRingReaderD1Ev=0x08e45efc _ZN14CMrdRingReaderD0Ev=0x08e45f14 _ZdlPv=0x0807e414 */

#pragma interface

class CMrdRingReader {
public:
    virtual ~CMrdRingReader();
};

CMrdRingReader::~CMrdRingReader()
{
}
