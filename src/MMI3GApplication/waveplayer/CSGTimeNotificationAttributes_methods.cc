/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CWaveplayerBaseCC1Eii=0x0904ebf8 _ZN16CWaveplayerBaseDC1Eii=0x0904eea0 _ZN18CMostResourceQueryC2Ei=0x0904e9cc _ZTV16CWaveplayerBaseC=0x099858e4 _ZTV16CWaveplayerBaseD=0x09985938 */
#pragma interface

class CHBOutputStream;
class CHBInputStream;

class CMostResourceQuery {
public:
    CMostResourceQuery(int);
    virtual void vf00();

    char m_unused4[4];
};

class CWaveplayerBaseC : public CMostResourceQuery {
public:
    CWaveplayerBaseC(int value, int value2);

    int m_8;
};

class CWaveplayerBaseD : public CMostResourceQuery {
public:
    CWaveplayerBaseD(int value, int value2);

    int m_8;
};

class CHBString {
public:
    char m_data0[4];
};

class CHBPairList {
public:
    int update(CHBOutputStream &) __asm__("FUN_0806c720");

    char m_data0[16];
};

class CHBStringList {
public:
    int update2(CHBOutputStream &) __asm__("FUN_0832de64");

    char m_data0[16];
};

class CHBIntList {
public:
    int update3(CHBOutputStream &) __asm__("FUN_080ec7f4");

    char m_data0[16];
};

class SData2 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
    CHBString m_12;
    CHBString m_16;
    CHBPairList m_20;
    CHBStringList m_36;
    unsigned m_52;
    unsigned m_56;
    unsigned m_60;
    int m_64;
    int m_68;
    int m_72;
    int m_76;
    int m_80;
    CHBString m_84;
    CHBString m_88;
    int m_92;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
    CHBString m_112;
    int m_116;
    CHBString m_120;
    unsigned m_124;
    unsigned m_128;
    CHBString m_132;
    unsigned m_136;
    int m_140;
    int m_144;
    CHBString m_148;
    bool m_152;
    char m_unused153[3];
    CHBString m_156;
    CHBIntList m_160;
    CHBString m_176;
    int m_180;
};

class CHBString2 {
public:
    char m_data0[4];
};

class CHBPairList2 {
public:
    int update4(CHBInputStream &) __asm__("FUN_0806c67c");

    char m_data0[16];
};

class CHBStringList2 {
public:
    int update5(CHBInputStream &) __asm__("FUN_0832e070");

    char m_data0[16];
};

class CHBIntList2 {
public:
    int update6(CHBInputStream &) __asm__("FUN_080ec98c");

    char m_data0[16];
};

class SData {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
    CHBString2 m_12;
    CHBString2 m_16;
    CHBPairList2 m_20;
    CHBStringList2 m_36;
    unsigned m_52;
    unsigned m_56;
    unsigned m_60;
    int m_64;
    int m_68;
    int m_72;
    int m_76;
    int m_80;
    CHBString2 m_84;
    CHBString2 m_88;
    int m_92;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
    CHBString2 m_112;
    int m_116;
    CHBString2 m_120;
    unsigned m_124;
    unsigned m_128;
    CHBString2 m_132;
    unsigned m_136;
    int m_140;
    int m_144;
    CHBString2 m_148;
    bool m_152;
    char m_unused153[3];
    CHBString2 m_156;
    CHBIntList2 m_160;
    CHBString2 m_176;
    int m_180;
};

CHBOutputStream *query(CHBOutputStream *stream, SData2 *object) __asm__("FUN_09050e24");
CHBInputStream *query2(CHBInputStream *stream, SData *data) __asm__("FUN_0905119c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const bool &value) __asm__("FUN_0805e97e");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString2 &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CHBInputStream &operator>>(CHBInputStream &stream, bool &value) __asm__("FUN_0805e960");

CWaveplayerBaseC::CWaveplayerBaseC(int value, int value2)
    : CMostResourceQuery(value), m_8(value2)
{
}

CWaveplayerBaseD::CWaveplayerBaseD(int value, int value2)
    : CMostResourceQuery(value), m_8(value2)
{
}

CHBOutputStream *query(CHBOutputStream *stream, SData2 *object)
{
    *stream << object->m_4;
    *stream << object->m_8;
    *stream << object->m_12;
    *stream << object->m_16;
    object->m_20.update(*stream);
    object->m_36.update2(*stream);
    *stream << object->m_52;
    *stream << object->m_56;
    *stream << object->m_60;
    *stream << object->m_64;
    *stream << object->m_68;
    *stream << object->m_72;
    *stream << object->m_76;
    *stream << object->m_80;
    *stream << object->m_84;
    *stream << object->m_88;
    *stream << object->m_92;
    *stream << object->m_96;
    *stream << object->m_100;
    *stream << object->m_104;
    *stream << object->m_108;
    *stream << object->m_112;
    *stream << object->m_116;
    *stream << object->m_120;
    *stream << object->m_124;
    *stream << object->m_128;
    *stream << object->m_132;
    *stream << object->m_136;
    *stream << object->m_140;
    *stream << object->m_144;
    *stream << object->m_148;
    *stream << object->m_152;
    *stream << object->m_156;
    object->m_160.update3(*stream);
    *stream << object->m_176;
    *stream << object->m_180;
    return stream;
}

CHBInputStream *query2(CHBInputStream *stream, SData *data)
{
    *stream >> data->m_4;
    *stream >> data->m_8;
    *stream >> data->m_12;
    *stream >> data->m_16;
    data->m_20.update4(*stream);
    data->m_36.update5(*stream);
    *stream >> data->m_52;
    *stream >> data->m_56;
    *stream >> data->m_60;
    *stream >> data->m_64;
    *stream >> data->m_68;
    *stream >> data->m_72;
    *stream >> data->m_76;
    *stream >> data->m_80;
    *stream >> data->m_84;
    *stream >> data->m_88;
    *stream >> data->m_92;
    *stream >> data->m_96;
    *stream >> data->m_100;
    *stream >> data->m_104;
    *stream >> data->m_108;
    *stream >> data->m_112;
    *stream >> data->m_116;
    *stream >> data->m_120;
    *stream >> data->m_124;
    *stream >> data->m_128;
    *stream >> data->m_132;
    *stream >> data->m_136;
    *stream >> data->m_140;
    *stream >> data->m_144;
    *stream >> data->m_148;
    *stream >> data->m_152;
    *stream >> data->m_156;
    data->m_160.update6(*stream);
    *stream >> data->m_176;
    *stream >> data->m_180;
    return stream;
}
