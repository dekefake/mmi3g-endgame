/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CSWNamedVersion;
class CSWReleaseEntry;
class SSpeechValue;

class CSpeechValueList {
public:
    SSpeechValue &at(int index) const __asm__("FUN_0868ac7c");

    int m_0;
};

class CSWAliasMap : public CSpeechValueList {
public:
    const CHBString &at(int index) const __asm__("FUN_0868acb4");
};

class CSWReleaseMap {
public:
    CSWReleaseEntry &doAt(int index) __asm__("FUN_0868a868");
    CSWReleaseEntry &at(int index) __asm__("FUN_0868a8a0");
};

class CSWVersionMap {
public:
    CSWNamedVersion &doAt(int index) __asm__("FUN_0860f648");
    CSWNamedVersion &at(int index) __asm__("FUN_0868a854");
};

class SSpeechValue {
public:
    int m_0;
    CHBString m_4;
};

CSWReleaseEntry &CSWReleaseMap::at(int index)
{
    return doAt(index);
}

CSWNamedVersion &CSWVersionMap::at(int index)
{
    return doAt(index);
}

const CHBString &CSWAliasMap::at(int index) const
{
    return CSpeechValueList::at(index).m_4;
}
