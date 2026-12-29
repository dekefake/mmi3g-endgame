/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CVersionProperty {
public:
    int setMajor(unsigned char major) __asm__("FUN_0875add4");
    int setMinor(unsigned char minor) __asm__("FUN_0875ae2c");
    int setRevision(unsigned char revision) __asm__("FUN_0875ae84");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_major;
    CHBParaNumber m_minor;
    CHBParaNumber m_revision;
};

int CVersionProperty::setMajor(unsigned char major)
{
    int isAdded = 0;
    if (m_major.set(major)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CVersionProperty::setMinor(unsigned char minor)
{
    int isAdded = 0;
    if (m_minor.set(minor)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CVersionProperty::setRevision(unsigned char revision)
{
    int isAdded = 0;
    if (m_revision.set(revision)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CGetVersionProperty {
public:
    int setMajor(unsigned char major) __asm__("FUN_0875b0c8");
    int setMinor(unsigned char minor) __asm__("FUN_0875b120");
    int setRevision(unsigned char revision) __asm__("FUN_0875b178");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_major;
    CHBParaNumber m_minor;
    CHBParaNumber m_revision;
};

int CGetVersionProperty::setMajor(unsigned char major)
{
    int isAdded = 0;
    if (m_major.set(major)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CGetVersionProperty::setMinor(unsigned char minor)
{
    int isAdded = 0;
    if (m_minor.set(minor)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CGetVersionProperty::setRevision(unsigned char revision)
{
    int isAdded = 0;
    if (m_revision.set(revision)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}
