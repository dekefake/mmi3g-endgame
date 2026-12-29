/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CBrowseZoneListener=0x09502c28 _ZN23CBrowseZoneListenerBaseC2Ev=0x0845e150 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN19CBrowseZoneListenerC1EP21CGMmeBrowseControllerPK9CHBString=0x083f5cb8 */
#include "CHBString.h"

#pragma interface

class CGMmeBrowseController;

class CBrowseZoneListenerBase {
public:
    CBrowseZoneListenerBase();
    virtual ~CBrowseZoneListenerBase();

    int m_4[34];
};

class CBrowseZoneListener : public CBrowseZoneListenerBase {
public:
    CBrowseZoneListener(CGMmeBrowseController *mmeBrowseController, const CHBString *string);
    virtual ~CBrowseZoneListener();

private:
    CGMmeBrowseController *m_140;
    CHBString m_144;
};

CBrowseZoneListener::CBrowseZoneListener(CGMmeBrowseController *mmeBrowseController, const CHBString *string)
    : m_140(mmeBrowseController), m_144(*string)
{
}
