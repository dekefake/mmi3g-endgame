/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class SNavCoreText;

class CSNCWPNavigationImpl {
public:
    void copyText(SNavCoreText *text, const CHBString &source) __asm__("FUN_081f5dac");
    void readRing() __asm__("FUN_081f6600");
    void readRingSpeicher() __asm__("FUN_081f68d4");
    void doReadNext(int isRestarted) __asm__("FUN_081f68e8");
    void readNext(int isRestarted) __asm__("FUN_081f6960");
};

void readFilterValues(SNavCoreText *values, const CHBString &filter) __asm__("FUN_08e594f4");

void CSNCWPNavigationImpl::copyText(SNavCoreText *text, const CHBString &source)
{
    readFilterValues(text, source);
}

void CSNCWPNavigationImpl::readRingSpeicher()
{
    readRing();
}

void CSNCWPNavigationImpl::readNext(int isRestarted)
{
    doReadNext(isRestarted);
}
