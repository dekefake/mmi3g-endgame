/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin -Isrc/MMI3GApplication/xaclib */
/* asmtree-syms: _Z18xacGetBlockCountryPKh=0x082808cc _Z14xacTextOfEntryPK13SXacTextIndexi=0x082814ec _Z17xacCountryOfEntryPK16SXacCountryIndexi=0x08285cd8 _ZN16CRoutePlanDriver11clearStatesEv=0x08286bf4 _Z13xacGroupChunkv=0x08eb3b5c */
#pragma interface
#include "xacEndian.h"

void debugPrint(const char *fmt, ...) __asm__("FUN_08e830f0");
int waitForXac() __asm__("FUN_08ec6834");

extern const char kStrIllegalLand[] __asm__("s_094371b0");

int xacGetBlockCountry(const unsigned char *block) {
    if (block == 0) {
        return 0;
    }
    int country = (block[80] << 8) | block[81];
    if (country <= 0) {
        short fe = (short)(((signed char)block[76] << 8) | block[77]);
        debugPrint(kStrIllegalLand, country, fe);
    }
    return country;
}

struct SXacEntry6 {
    unsigned short m_val;
    unsigned char m_pad[4];
};

struct SXacTextIndex {
    int m_pad;
    const SXacEntry6 *m_entries;
};

struct SXacCountryIndex {
    int m_pad;
    const SXacEntry6 *m_entries;
};

int xacTextOfEntry(const SXacTextIndex *index, int entry) {
    return XAC_BE16(index->m_entries[entry].m_val);
}

int xacCountryOfEntry(const SXacCountryIndex *index, int entry) {
    return XAC_BE16(index->m_entries[entry].m_val);
}

struct SRouteLane {
    int m_pad;
    int m_state;
};

struct SRouteLanes {
    SRouteLane &lane(unsigned idx) __asm__("FUN_08286712");
    unsigned size() const __asm__("FUN_08286a0c");
};

class CRoutePlanDriver {
    int m_pad[3];
    SRouteLanes m_lanes;
public:
    void clearStates();
};

void CRoutePlanDriver::clearStates() {
    for (unsigned i = 0; i < m_lanes.size(); ++i) {
        m_lanes.lane(i).m_state = 0;
    }
}

struct SXacGroupInfo {
    int m_pad[6];
    const char *m_defaultChunk;
    int m_pad2[7];
    const char *m_overrideChunk;
};

struct SXacHeader {
    char m_pad[636];
    SXacGroupInfo m_group;
};

extern short isXacLoaded __asm__("d_09a5bea4");
extern SXacHeader *xacHeader __asm__("d_09a5beb0");

const char *xacGroupChunk() {
    if (isXacLoaded == 0) {
        if (!waitForXac()) {
            return 0;
        }
    }
    SXacGroupInfo *grp = &xacHeader->m_group;
    if (grp->m_overrideChunk != 0) {
        return grp->m_overrideChunk;
    }
    return grp->m_defaultChunk;
}
