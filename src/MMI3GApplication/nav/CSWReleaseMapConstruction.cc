/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CSWNamedVersionD1Ev=0x0860a544 _ZN9CHBStringD2Ev=0x08077774 _ZN15CSWReleaseEntryD1Ev=0x0868a3bc _ZN17CSWReleaseMapBaseD2Ev=0x0868a6a4 _ZN13CSWReleaseMapD1Ev=0x0868a6bc */

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CSWNamedVersion {
public:
    ~CSWNamedVersion();

    int m_0;
};

class CSWReleaseEntry : public CHBString {
public:
    ~CSWReleaseEntry();

    CSWNamedVersion m_4;
};

class CSWReleaseMapBase {
public:
    ~CSWReleaseMapBase();

    int m_0;
};

class CSWReleaseMap : public CSWReleaseMapBase {
public:
    ~CSWReleaseMap();
};

CSWReleaseEntry::~CSWReleaseEntry()
{
}

CSWReleaseMap::~CSWReleaseMap()
{
}
