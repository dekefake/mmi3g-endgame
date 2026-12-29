/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CSyncFblockFactory=0x0940d164 _ZN18CSyncFblockFactoryD1Ev=0x081c4c00 _ZN18CSyncFblockFactoryD0Ev=0x081c4c18 _ZdlPv=0x0807e414 */

#pragma interface

class CSyncFblockFactory {
public:
    virtual ~CSyncFblockFactory();
};

CSyncFblockFactory::~CSyncFblockFactory()
{
}
