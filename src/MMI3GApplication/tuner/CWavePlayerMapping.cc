/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN18CWavePlayerMappingC1Ev=0x089b75b4 _ZN18CDABFrequencyLabelC1Ev=0x090766f4 _ZN17CSDARSVersionInfoC1Ev=0x0907ae28 */
#include "CHBString.h"

class CDABFrequencyLabelDABList {
public:
    void clear() __asm__("FUN_088b9808");
};

class CDABFrequencyLabel {
public:
    CDABFrequencyLabel();

    int m_pad;
    CHBString m_string;
};

class CSDARSVersionList {
public:
    void clear() __asm__("FUN_0895affc");
};

class CSDARSVersionInfo {
public:
    CSDARSVersionInfo();

    int m_pad[2];
    CHBString m_string;
};

class CWavePlayerMapping {
public:
    CWavePlayerMapping();
};

extern char g_data[] __asm__("d_09719138");

void resize(CDABFrequencyLabelDABList *, int, CDABFrequencyLabel *) __asm__("FUN_088b9784");
void resize2(CSDARSVersionList *, int, CSDARSVersionInfo *) __asm__("FUN_0895af7c");
void handle(CWavePlayerMapping *, int, int, void *, int, int) __asm__("FUN_089b760c");

void CDABFrequencyLabelDABList::clear()
{
    CDABFrequencyLabel dabFrequencyLabel;
    resize(this, 0, &dabFrequencyLabel);
}

void CSDARSVersionList::clear()
{
    CSDARSVersionInfo darsVersionInfo;
    resize2(this, 0, &darsVersionInfo);
}

CWavePlayerMapping::CWavePlayerMapping()
{
    handle(this, 2, 1, g_data, 10, 0);
}
