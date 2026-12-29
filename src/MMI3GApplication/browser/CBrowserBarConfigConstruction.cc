/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CBrowserCountersC1Ev=0x08f66200 _ZN17CBrowserStateBaseC2Ev=0x08f66236 _ZN9CHBStringD1Ev=0x08077774 _ZN15CBrowserHeadersD1Ev=0x08f6f324 _ZN19CBrowserPreferencesD1Ev=0x08f664c4 _ZN21CBrowserSelectionBaseC2Ev=0x08f667dc _ZN17CBrowserSelectionC1Ev=0x08f66838 _ZN21CBrowserBarConfigDataC1Ev=0x08f66902 _ZN17CBrowserBarConfigC1Ev=0x08f66940 _ZN17CBrowserBarConfigD1Ev=0x08f66a64 _ZN23CBrowserScrollbarConfigD1Ev=0x08f66b5c _ZN20CBrowserSerializableC2Ev=0x08f66b88 _ZN18CBrowserHttpStatusC1Ev=0x08f66bda _ZN18CBrowserHttpStatusD1Ev=0x08f66c20 */
#include "CHBString.h"

class CBrowserBarConfigData {
public:
    CBrowserBarConfigData();

    int m_0;
};

class CBrowserBarConfig {
public:
    CBrowserBarConfig();
    ~CBrowserBarConfig();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    int m_52;
    CHBString m_56;
    CHBString m_60;
    CBrowserBarConfigData m_64;
    int m_68[3];
    CBrowserBarConfigData m_80;
    int m_84[3];
    CBrowserBarConfigData m_96;
    int m_100[3];
    CBrowserBarConfigData m_112;
    int m_116[3];
    int m_128;
};

class CBrowserCounters {
public:
    CBrowserCounters();

    int m_0;
    int m_4;
    int m_8;
};

class CBrowserHeaders {
public:
    ~CBrowserHeaders();

    int m_0;
};

class CBrowserHttpStatus {
public:
    CBrowserHttpStatus();
    ~CBrowserHttpStatus();

    int m_0;
    int m_4;
};

class CBrowserPreferences {
public:
    ~CBrowserPreferences();

    int m_0[56];
    CHBString m_224;
    int m_228[2];
    CHBString m_236;
    int m_240[2];
    CHBString m_248;
    int m_252;
    CHBString m_256;
    int m_260[7];
    CHBString m_288;
    CBrowserHeaders m_292;
    int m_296[12];
    CHBString m_344;
    int m_348[7];
    CHBString m_376;
    int m_380[3];
    CHBString m_392;
    int m_396[6];
    CHBString m_420;
    int m_424[4];
    CHBString m_440;
    CHBString m_444;
    CHBString m_448;
};

class CBrowserScrollbarConfig {
public:
    ~CBrowserScrollbarConfig();

    CBrowserBarConfig m_0;
    CBrowserBarConfig m_132;
};

class CBrowserSelectionBase {
public:
    CBrowserSelectionBase();

    int m_0[9];
};

class CBrowserSelection : public CBrowserSelectionBase {
public:
    CBrowserSelection();

    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
    int m_68;
};

class CBrowserSerializable {
public:
    CBrowserSerializable();

    int m_0;
    int m_4;
};

class CBrowserStateBase {
public:
    CBrowserStateBase();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
    int m_68;
    int m_72;
    int m_76;
    int m_80;
    int m_84;
    int m_88;
    int m_92;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
    int m_112;
    int m_116;
    int m_120;
    int m_124;
    int m_128;
    int m_132;
    int m_136;
    int m_140;
    int m_144;
    int m_148;
    int m_152;
    int m_156;
    int m_160;
    int m_164;
    int m_168;
    int m_172;
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    int m_192;
    int m_196;
    int m_200;
    int m_204;
    int m_208;
    int m_212;
};

CBrowserCounters::CBrowserCounters()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CBrowserStateBase::CBrowserStateBase()
{
    m_64 = 0;
    m_68 = 0;
    m_72 = 0;
    m_76 = 0;
    m_80 = 0;
    m_84 = 0;
    m_88 = 0;
    m_92 = 0;
    m_96 = 0;
    m_100 = 0;
    m_104 = 0;
    m_108 = 0;
    m_112 = 0;
    m_116 = 0;
    m_120 = 0;
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
    m_56 = 0;
    m_60 = 0;
    m_124 = 0;
    m_128 = 0;
    m_132 = 0;
    m_136 = 0;
    m_140 = 0;
    m_144 = 0;
    m_148 = 0;
    m_152 = 0;
    m_156 = 0;
    m_160 = 0;
    m_164 = 0;
    m_168 = 0;
    m_172 = 0;
    m_176 = 0;
    m_180 = 0;
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
    m_200 = 0;
    m_204 = 0;
    m_208 = 0;
    m_212 = 0;
}

CBrowserPreferences::~CBrowserPreferences()
{
}

CBrowserSelection::CBrowserSelection()
{
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
    m_56 = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
}

CBrowserBarConfig::CBrowserBarConfig()
    : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_24(0), m_28(0), m_32(0), m_36(0), m_52(0), m_128(0)
{
}

CBrowserBarConfig::~CBrowserBarConfig()
{
}

CBrowserScrollbarConfig::~CBrowserScrollbarConfig()
{
}

CBrowserSerializable::CBrowserSerializable()
{
    m_0 = 0;
    m_4 = 0;
}

CBrowserHttpStatus::CBrowserHttpStatus()
{
    m_0 = 0;
    m_4 = 0;
}

CBrowserHttpStatus::~CBrowserHttpStatus()
{
}
