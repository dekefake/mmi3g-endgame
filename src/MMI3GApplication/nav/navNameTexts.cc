/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN8CISPosXYC1ERKS_=0x08ee9834 */
#include "CHBString.h"

class CGNavDevDetailGetCommand {
public:
    CHBString name() const __asm__("FUN_08d8d3a0");
};

class CGNavDevUpdateNodeCommand {
public:
    CHBString name() const __asm__("FUN_08d8dd58");
};

class CGNavDevDetailGet {
public:
    CHBString name() const __asm__("FUN_08d8e32c");
};

class CGNavDevVicinityDescriptionGet {
public:
    CHBString name() const __asm__("FUN_08d91b08");
};

class CPNavPersistedWindow {
public:
    CHBString name() const __asm__("FUN_08da9238");
};

class CPNavPersistedVisibilities {
public:
    CHBString name() const __asm__("FUN_08da9308");
};

class CPNavPersistedHotspot {
public:
    CHBString name() const __asm__("FUN_08da9350");
};

class CGSNavService {
public:
    CHBString name() const __asm__("FUN_08dad9e4");
};

class CISPosXY {
public:
    CISPosXY(const CISPosXY &other);

    int m_0[4];
};

class CUturnPossibility {
public:
    CISPosXY position() const __asm__("FUN_08eea930");
    CISPosXY position2() const __asm__("FUN_08eea958");
    CISPosXY position3() const __asm__("FUN_08eea980");
};

extern const char navDevDetailGetCommandNameText[] __asm__("s_0984820c");
extern const char navDevUpdateNodeCommandNameText[] __asm__("s_098483cc");
extern const char navDevDetailGetNameText[] __asm__("s_09848524");
extern const char navDevVicinityDescriptionGetNameText[] __asm__("s_0984915c");
extern const char navPersistedWindowNameText[] __asm__("s_0984de7c");
extern const char navPersistedVisibilitiesNameText[] __asm__("s_0984de90");
extern const char navPersistedHotspotNameText[] __asm__("s_0984dea4");
extern const char sNavServiceNameText[] __asm__("s_0984f270");
extern const CISPosXY noPosition __asm__("d_09d2e5d8");

CHBString CGNavDevDetailGetCommand::name() const
{
    return CHBString(navDevDetailGetCommandNameText);
}

CHBString CGNavDevUpdateNodeCommand::name() const
{
    return CHBString(navDevUpdateNodeCommandNameText);
}

CHBString CGNavDevDetailGet::name() const
{
    return CHBString(navDevDetailGetNameText);
}

CHBString CGNavDevVicinityDescriptionGet::name() const
{
    return CHBString(navDevVicinityDescriptionGetNameText);
}

CHBString CPNavPersistedWindow::name() const
{
    return CHBString(navPersistedWindowNameText);
}

CHBString CPNavPersistedVisibilities::name() const
{
    return CHBString(navPersistedVisibilitiesNameText);
}

CHBString CPNavPersistedHotspot::name() const
{
    return CHBString(navPersistedHotspotNameText);
}

CHBString CGSNavService::name() const
{
    return CHBString(sNavServiceNameText);
}

CISPosXY CUturnPossibility::position() const
{
    return noPosition;
}

CISPosXY CUturnPossibility::position2() const
{
    return noPosition;
}

CISPosXY CUturnPossibility::position3() const
{
    return noPosition;
}
