/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CStreetInfoSource=0x09485d90 _ZN21CStreetInfoSourceBaseC2Ev=0x08304754 _ZN17CStreetInfoSourceC1Ev=0x083043d8 */

#pragma interface

class CStreetInfoSourceBase {
public:
    CStreetInfoSourceBase();
    virtual ~CStreetInfoSourceBase();
};

class CStreetInfoSource : public CStreetInfoSourceBase {
public:
    CStreetInfoSource();
    virtual ~CStreetInfoSource();
};

CStreetInfoSource::CStreetInfoSource()
{
}
