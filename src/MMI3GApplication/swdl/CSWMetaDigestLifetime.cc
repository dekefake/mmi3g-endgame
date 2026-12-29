/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CSWMetaDigest=0x095bfca4 _ZN13CSWMetaDigestD0Ev=0x086a06dc _ZdlPv=0x0807e414 */

#pragma interface

class CSWMetaDigest {
public:
    virtual ~CSWMetaDigest();
    void unmap() __asm__("FUN_086a0658");
};

CSWMetaDigest::~CSWMetaDigest()
{
    unmap();
}
