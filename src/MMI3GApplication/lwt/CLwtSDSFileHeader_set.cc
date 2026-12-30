/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/tmc -Isrc/MMI3GApplication/navcore/names */
#include "CLwtSDSFileHeader.h"
#include "CLim.h"

extern "C" char *strncpy(char *dst, const char *src, unsigned size);

int copyVersion(char *target, const char *source, int size) __asm__("FUN_08cd01ec");

struct SFileHeaderVersion {
    char m_0[4180];
    char m_version[8];
};

char *copyText(char *target, const char *source, unsigned size) __asm__("FUN_0804b1ac");

struct SFileHeaderSelection {
    char m_0[4220];
    char m_selection[128];
    int m_hasSelection;
};

void CLwtSDSFileHeader::setVersion(const char *version)
{
    char *target = ((SFileHeaderVersion *)this)->m_version;
    target[0] = 0;
    if (version)
        copyVersion(target, version, 8);
}

void CLwtSDSFileHeader::setSelection(const char *selection)
{
    SFileHeaderSelection *header = (SFileHeaderSelection *)this;
    header->m_hasSelection = 1;
    if (selection)
        copyText(header->m_selection, selection, 128);
}
