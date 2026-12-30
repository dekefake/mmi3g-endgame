/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavLocation.h"

enum {
    NAV_COUNTRY = 1,
    NAV_GEO_POSITION = 124,
    NAV_STATE_NAME = 271,
    NAV_PHONEME = 280,
    NAV_INDEX = 4096,
    NAV_VALUE = 4097
};

template <int CRITERION>
static inline void keepOnly(CNavLocation &location)
{
    int i = 0;
    while (i < location.size()) {
        if (location.entry(i).getCriterion() == CRITERION)
            i++;
        else
            location.removeAt(i);
    }
}

class CGSNavStateNameLocation : public CNavLocation {
public:
    void filter(CNavLocation &location) __asm__("FUN_08db82b8");
};

class CGSNavGeoLocation : public CNavLocation {
public:
    void filter(CNavLocation &location) __asm__("FUN_08db8374");
};

class CGSNavIndexLocation : public CNavLocation {
public:
    void filter(CNavLocation &location) __asm__("FUN_08dc1e40");
};

class CGSNavValueLocation : public CNavLocation {
public:
    void filter(CNavLocation &location) __asm__("FUN_08dc1e9c");
};

class CGSNavCountryLocation : public CNavLocation {
public:
    void filter(CNavLocation &location) __asm__("FUN_08dc2804");
};

class CGSNavPhonemeLocation : public CNavLocation {
public:
    void filter(CNavLocation &location) __asm__("FUN_08dc5db8");
};

void CGSNavStateNameLocation::filter(CNavLocation &location)
{
    keepOnly<NAV_STATE_NAME>(location);
}

void CGSNavGeoLocation::filter(CNavLocation &location)
{
    keepOnly<NAV_GEO_POSITION>(location);
}

void CGSNavIndexLocation::filter(CNavLocation &location)
{
    keepOnly<NAV_INDEX>(location);
}

void CGSNavValueLocation::filter(CNavLocation &location)
{
    keepOnly<NAV_VALUE>(location);
}

void CGSNavCountryLocation::filter(CNavLocation &location)
{
    keepOnly<NAV_COUNTRY>(location);
}

void CGSNavPhonemeLocation::filter(CNavLocation &location)
{
    keepOnly<NAV_PHONEME>(location);
}
