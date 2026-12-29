/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSwdlDownloadProgress {
public:
    int operator!=(const CSwdlDownloadProgress &other) const __asm__("FUN_0861c9c0");
    bool operator==(const CSwdlDownloadProgress &other) const __asm__("FUN_0861c974");
};

class CSwdlFlashState {
public:
    int operator!=(const CSwdlFlashState &other) const __asm__("FUN_0861ca1c");
    bool operator==(const CSwdlFlashState &other) const __asm__("FUN_0861c9d8");
};

class CSwdlConnectionInfo {
public:
    int operator!=(const CSwdlConnectionInfo &other) const __asm__("FUN_087254ac");
    bool operator==(const CSwdlConnectionInfo &other) const __asm__("FUN_0872542e");
};

int CSwdlDownloadProgress::operator!=(const CSwdlDownloadProgress &other) const
{
    return (*this == other) ^ 1;
}

int CSwdlFlashState::operator!=(const CSwdlFlashState &other) const
{
    return (*this == other) ^ 1;
}

int CSwdlConnectionInfo::operator!=(const CSwdlConnectionInfo &other) const
{
    return (*this == other) ^ 1;
}
