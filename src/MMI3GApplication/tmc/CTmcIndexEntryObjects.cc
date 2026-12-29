/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CTmcIndexEntry=0x093e7b14 _ZN14CTmcIndexEntryD0Ev=0x080fa610 _ZdlPv=0x0807e414 */

#pragma interface

class CTmcIndexEntry {
public:
    virtual ~CTmcIndexEntry();
};

CTmcIndexEntry::~CTmcIndexEntry()
{
}
