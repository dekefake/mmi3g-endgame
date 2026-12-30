/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CNavLocationC2Ev=0x08343f00 _ZN17CGSNavGeoLocationC1ERK12CNavLocation=0x08dbb8e8 _ZN19CGSNavIndexLocationC1ERK12CNavLocation=0x08dc2344 _ZN19CGSNavPlaceLocationC1ERK12CNavLocation=0x08dbb8ac _ZN19CGSNavStateLocationC1ERK12CNavLocation=0x08dbb924 _ZN19CGSNavTownFirstTownC1ERK12CNavLocation=0x08dbb72c _ZN19CGSNavValueLocationC1ERK12CNavLocation=0x08dc2380 _ZN20CGSNavDetailLocationC1ERK12CNavLocation=0x08dc3454 _ZN20CGSNavRegionLocationC1ERK12CNavLocation=0x08dc6a70 _ZN21CGSNavCountryLocationC1ERK12CNavLocation=0x08dc2b8c _ZN21CGSNavPhonemeLocationC1ERK12CNavLocation=0x08dc6cbc _ZN21CGSNavStreetFirstTownC1ERK12CNavLocation=0x08dbb5ac _ZN21CGSNavTownFirstStreetC1ERK12CNavLocation=0x08dbb768 _ZN22CGSNavFilteredLocationC1ERK12CNavLocation=0x08dbc8c4 _ZN22CGSNavTownPartLocationC1ERK12CNavLocation=0x08dc4ff4 _ZN22CGSNavVicinityLocationC1ERK12CNavLocation=0x08dbcfbc _ZN23CGSNavStreetFirstStreetC1ERK12CNavLocation=0x08dbb5e8 _ZN24CGSNavStreetPartLocationC1ERK12CNavLocation=0x08dc506c _ZN24CGSNavTownDetailLocationC1ERK12CNavLocation=0x08dc6aac _ZN24CGSNavTownFilterLocationC1ERK12CNavLocation=0x08dc52ec _ZN26CGSNavCrossingPartLocationC1ERK12CNavLocation=0x08dc50a8 _ZN26CGSNavStreetFilterLocationC1ERK12CNavLocation=0x08dc5328 _ZN26CGSNavTownFirstHouseNumberC1ERK12CNavLocation=0x08dbb7a4 _ZN28CGSNavStreetFirstHouseNumberC1ERK12CNavLocation=0x08dbb624 _ZN29CGSNavHouseNumberPartLocationC1ERK12CNavLocation=0x08dc5030 */
class CNavLocation {
public:
    CNavLocation();
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

private:
    int m_0[4];
};

class CGSNavStreetFirstTown : public CNavLocation {
public:
    CGSNavStreetFirstTown(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08db8100");
};

class CGSNavStreetFirstStreet : public CNavLocation {
public:
    CGSNavStreetFirstStreet(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08db81b4");
};

class CGSNavStreetFirstHouseNumber : public CNavLocation {
public:
    CGSNavStreetFirstHouseNumber(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08db8314");
};

class CGSNavTownFirstTown : public CNavLocation {
public:
    CGSNavTownFirstTown(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08db8160");
};

class CGSNavTownFirstStreet : public CNavLocation {
public:
    CGSNavTownFirstStreet(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08db8208");
};

class CGSNavTownFirstHouseNumber : public CNavLocation {
public:
    CGSNavTownFirstHouseNumber(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08db82b8");
};

class CGSNavPlaceLocation : public CNavLocation {
public:
    CGSNavPlaceLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08db8268");
};

class CGSNavGeoLocation : public CNavLocation {
public:
    CGSNavGeoLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08db8374");
};

class CGSNavStateLocation : public CNavLocation {
public:
    CGSNavStateLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08db7ff0");
};

class CGSNavFilteredLocation : public CNavLocation {
public:
    CGSNavFilteredLocation(const CNavLocation &location);
    void removeUnsupportedEntries(const CNavLocation &location) __asm__("FUN_08db83cc");
};

class CGSNavVicinityLocation : public CNavLocation {
public:
    CGSNavVicinityLocation(const CNavLocation &location);
    void convert(const CNavLocation &location) __asm__("FUN_08dbcf28");
};

class CGSNavIndexLocation : public CNavLocation {
public:
    CGSNavIndexLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08dc1e40");
};

class CGSNavValueLocation : public CNavLocation {
public:
    CGSNavValueLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08dc1e9c");
};

class CGSNavCountryLocation : public CNavLocation {
public:
    CGSNavCountryLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08dc2804");
};

class CGSNavDetailLocation : public CNavLocation {
public:
    CGSNavDetailLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08dc2f58");
};

class CGSNavTownPartLocation : public CNavLocation {
public:
    CGSNavTownPartLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08dc4b40");
};

class CGSNavHouseNumberPartLocation : public CNavLocation {
public:
    CGSNavHouseNumberPartLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08dc4ba8");
};

class CGSNavStreetPartLocation : public CNavLocation {
public:
    CGSNavStreetPartLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08dc4c4c");
};

class CGSNavCrossingPartLocation : public CNavLocation {
public:
    CGSNavCrossingPartLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08dc4bfc");
};

class CGSNavTownFilterLocation : public CNavLocation {
public:
    CGSNavTownFilterLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08dc4a1c");
};

class CGSNavStreetFilterLocation : public CNavLocation {
public:
    CGSNavStreetFilterLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08dc4aa8");
};

class CGSNavRegionLocation : public CNavLocation {
public:
    CGSNavRegionLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08dc5ca4");
};

class CGSNavTownDetailLocation : public CNavLocation {
public:
    CGSNavTownDetailLocation(const CNavLocation &location);
    void removeTownDetails(const CNavLocation &location) __asm__("FUN_08dc0160");
};

class CGSNavPhonemeLocation : public CNavLocation {
public:
    CGSNavPhonemeLocation(const CNavLocation &location);
    void filter(const CNavLocation &location) __asm__("FUN_08dc5db8");
};

CGSNavStreetFirstTown::CGSNavStreetFirstTown(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavStreetFirstStreet::CGSNavStreetFirstStreet(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavStreetFirstHouseNumber::CGSNavStreetFirstHouseNumber(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavTownFirstTown::CGSNavTownFirstTown(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavTownFirstStreet::CGSNavTownFirstStreet(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavTownFirstHouseNumber::CGSNavTownFirstHouseNumber(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavPlaceLocation::CGSNavPlaceLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavGeoLocation::CGSNavGeoLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavStateLocation::CGSNavStateLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavFilteredLocation::CGSNavFilteredLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    removeUnsupportedEntries(*this);
}

CGSNavVicinityLocation::CGSNavVicinityLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    convert(*this);
}

CGSNavIndexLocation::CGSNavIndexLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavValueLocation::CGSNavValueLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavCountryLocation::CGSNavCountryLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavDetailLocation::CGSNavDetailLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavTownPartLocation::CGSNavTownPartLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavHouseNumberPartLocation::CGSNavHouseNumberPartLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavStreetPartLocation::CGSNavStreetPartLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavCrossingPartLocation::CGSNavCrossingPartLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavTownFilterLocation::CGSNavTownFilterLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavStreetFilterLocation::CGSNavStreetFilterLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavRegionLocation::CGSNavRegionLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}

CGSNavTownDetailLocation::CGSNavTownDetailLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    removeTownDetails(*this);
}

CGSNavPhonemeLocation::CGSNavPhonemeLocation(const CNavLocation &location)
{
    CNavLocation::operator=(location);
    filter(*this);
}
