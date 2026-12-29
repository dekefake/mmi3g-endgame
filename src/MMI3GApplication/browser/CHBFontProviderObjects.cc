/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CHBFontProvider=0x094f2014 _ZN15CHBFontProviderD1Ev=0x083bf8ec _ZN15CHBFontProviderD0Ev=0x083bf904 _ZdlPv=0x0807e414 */

#pragma interface

class CHBFontProvider {
public:
    virtual ~CHBFontProvider();
};

CHBFontProvider::~CHBFontProvider()
{
}
