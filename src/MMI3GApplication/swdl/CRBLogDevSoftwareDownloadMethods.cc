/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CRBLogDevSoftwareDownload.h"

class CMostResultCode {
public:
    int value() const __asm__("FUN_0809d514");

private:
    int m_0[4];
};

class CRBLogTrainRequestImpl {
public:
    int setName(const CHBString &name) __asm__("FUN_086ce658");

private:
    char m_0[376];
    CMostFieldMask m_changed;
    char m_392[56];
    CMostString m_name;
};

class CRBLogDevFblockResults {
public:
    char m_0[1864];
    char m_trainPad[424];
    CMostResultCode m_trainResult;
    char m_mid[2880 - 1864 - 424 - sizeof(CMostResultCode)];
    char m_textPad[448];
    CMostInteger m_textResult;
};

class CRBLogDevSoftwareDownloadExt {
public:
    void readTextResult(int *out) __asm__("FUN_086ce97c");
    void readTrainResult(int *out) __asm__("FUN_086cf1b8");

private:
    char m_0[64];
    char m_64[28];
    CRBLogDevFblockResults *m_fblock;
};

int CRBLogTrainRequestImpl::setName(const CHBString &name)
{
    int ok = m_name.set(name);
    if (ok)
        m_changed.set(1);
    return ok;
}

void CRBLogDevSoftwareDownloadExt::readTextResult(int *out)
{
    char *fblock = (char *)m_fblock + 2880;
    *out = ((CMostInteger *)(fblock + 448))->value();
}

void CRBLogDevSoftwareDownloadExt::readTrainResult(int *out)
{
    char *fblock = (char *)m_fblock + 1864;
    *out = ((CMostResultCode *)(fblock + 424))->value();
}
