/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CDriveLoaderMessage=0x094f79ec _ZN19CDriveLoaderMessageD1Ev=0x083cfc74 */

#pragma interface

class CDriveLoaderMessage {
public:
    virtual ~CDriveLoaderMessage();
};

CDriveLoaderMessage::~CDriveLoaderMessage()
{
}
