/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z17removeTownDetailsR12CNavLocationS0_=0x08dc0160 _Z19removeStreetDetailsR12CNavLocationS0_=0x08dc02e4 _Z24removeUnsupportedEntriesR12CNavLocationRKS_=0x08db83cc _ZN12CNavLocationaSERKS_=0x0834498c _ZN18CGSNavTownLocationaSERK12CNavLocation=0x08dc060c _ZN20CGSNavStreetLocationaSERK12CNavLocation=0x08dc063c _ZN22CGSNavFilteredLocationaSERK12CNavLocation=0x08dc5fa4 */
class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other);
};

void removeTownDetails(CNavLocation &target, CNavLocation &location);
void removeStreetDetails(CNavLocation &target, CNavLocation &location);
void removeUnsupportedEntries(CNavLocation &target, const CNavLocation &location);

class CGSNavTownLocation : public CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &location);
};

class CGSNavStreetLocation : public CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &location);
};

class CGSNavFilteredLocation : public CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &location);
};

CNavLocation &CGSNavTownLocation::operator=(const CNavLocation &location)
{
    CNavLocation &result = CNavLocation::operator=(location);
    removeTownDetails(*this, *this);
    return result;
}

CNavLocation &CGSNavStreetLocation::operator=(const CNavLocation &location)
{
    CNavLocation &result = CNavLocation::operator=(location);
    removeStreetDetails(*this, *this);
    return result;
}

CNavLocation &CGSNavFilteredLocation::operator=(const CNavLocation &location)
{
    CNavLocation &result = CNavLocation::operator=(location);
    removeUnsupportedEntries(*this, *this);
    return result;
}
