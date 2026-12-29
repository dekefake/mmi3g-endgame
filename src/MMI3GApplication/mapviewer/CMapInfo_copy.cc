/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CScreenRectC1ERKS_=0x08121ba0 _ZN14CGSignPostInfoC1ERKS_=0x08163a24 _ZN19CNavLocationDetailsC1ERKS_=0x083453cc _ZN8CMapInfoC1ERKS_=0x08d68034 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CNavLocationDetails {
public:
    CNavLocationDetails(const CNavLocationDetails &details);

private:
    int m_data[25];
};

class CGSignPostInfo {
public:
    CGSignPostInfo(const CGSignPostInfo &info);

private:
    int m_data[6];
};

class CScreenRect {
public:
    CScreenRect(const CScreenRect &rect);

private:
    int m_data[4];
};

struct CMapInfo {
    CMapInfo(const CMapInfo &info);

    int m_0;
    int m_4;
    long long m_8;
    CHBString m_name;
    CNavLocationDetails m_details;
    CGSignPostInfo m_signPost;
    CScreenRect m_area;
    int m_160;
    int m_164;
};

CMapInfo::CMapInfo(const CMapInfo &info)
    : m_0(info.m_0), m_4(info.m_4), m_8(info.m_8), m_name(info.m_name), m_details(info.m_details),
      m_signPost(info.m_signPost), m_area(info.m_area), m_160(info.m_160), m_164(info.m_164)
{
}
