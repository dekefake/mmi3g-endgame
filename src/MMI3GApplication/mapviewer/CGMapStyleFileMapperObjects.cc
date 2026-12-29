/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20CGMapStyleFileMapper=0x09832370 _ZN9CHBStringD1Ev=0x08077774 _ZN20CGMapStyleFileMapperD1Ev=0x08d1fd7c _ZN20CGMapStyleFileMapperD0Ev=0x08d1fd44 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CGMapStyleFileMapper {
public:
    virtual ~CGMapStyleFileMapper();
    void release() __asm__("FUN_08d1fb0c");

private:
    CHBString m_4;
};

CGMapStyleFileMapper::~CGMapStyleFileMapper()
{
    release();
}
