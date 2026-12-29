/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CDvdLanguageC1Ev=0x083f2cd0 _ZN15CDvdAudioStreamC1Ev=0x08457418 _ZN16CDvdPlayPositionC1Ev=0x084572a8 _ZN16CExploreItemListC1Ev=0x083f0844 _ZN17CSGMmeDVDPayload2C1ER15CHBOutputStream=0x0845a6ac _ZN17CSGMmeDVDPayload2C1Ev=0x08459e64 _ZN18CDvdSubtitleStreamC1Ev=0x08457438 _ZN22CSGMmeExploreResponse2C1ER15CHBOutputStream=0x08455038 */
#include "CHBString.h"

class CHBOutputStream;

class CExploreItemList {
public:
    CExploreItemList();
    ~CExploreItemList();

    char m_data[4];
};

class CSGMmeExploreResponse {
public:
    char m_data0[16];
};

class CSGMmeExploreResponse2 {
public:
    CSGMmeExploreResponse2(CHBOutputStream &stream);

    CSGMmeExploreResponse m_0;
    CHBString m_16;
    CHBString m_20;
    CExploreItemList m_24;
};

class CDvdPlayPosition {
public:
    CDvdPlayPosition();
    ~CDvdPlayPosition();

    char m_data0[36];
};

class CDvdLanguage {
public:
    CDvdLanguage();
    ~CDvdLanguage();

    char m_data0[8];
};

class CDvdAudioStream {
public:
    CDvdAudioStream();
    ~CDvdAudioStream();

    char m_data0[36];
};

class CDvdSubtitleStream {
public:
    CDvdSubtitleStream();
    ~CDvdSubtitleStream();

    char m_data0[24];
};

class CSGMmeDVDPayload {
public:
    char m_data0[4];
};

class CSGMmeDVDPayload2 {
public:
    CSGMmeDVDPayload2();
    CSGMmeDVDPayload2(CHBOutputStream &stream);

    CSGMmeDVDPayload m_0;
    CDvdPlayPosition m_4;
    CDvdLanguage m_40;
    char m_unused48[4];
    CDvdAudioStream m_52;
    CDvdLanguage m_88;
    char m_unused96[4];
    CDvdSubtitleStream m_100;
    CDvdLanguage m_124;
    char m_unused132[4];
    CDvdLanguage m_136;
    CDvdLanguage m_144;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeExploreResponse &value) __asm__("FUN_08454f94");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeDVDPayload &value) __asm__("FUN_0845a52c");

CSGMmeExploreResponse2::CSGMmeExploreResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}

CSGMmeDVDPayload2::CSGMmeDVDPayload2()
{
}

CSGMmeDVDPayload2::CSGMmeDVDPayload2(CHBOutputStream &stream)
{
    stream << m_0;
}
