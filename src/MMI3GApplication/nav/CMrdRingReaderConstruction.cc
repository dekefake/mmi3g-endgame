/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CRouteRingReader=0x0986be1c _ZN16CRouteRingReaderC2Ev=0x08e45ecc _ZTV14CMrdRingReader=0x0986be1c _ZN14CMrdRingReaderD2Ev=0x08e45ee4 */

#pragma interface

class CMrdRingReader {
public:
    virtual ~CMrdRingReader();
};

class CRouteRingReader {
public:
    CRouteRingReader();
    virtual ~CRouteRingReader();
};

CRouteRingReader::CRouteRingReader()
{
}

CMrdRingReader::~CMrdRingReader()
{
}
