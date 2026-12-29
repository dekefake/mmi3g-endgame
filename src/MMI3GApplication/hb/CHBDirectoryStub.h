#ifndef CHBDIRECTORYSTUB_H
#define CHBDIRECTORYSTUB_H

#include "CHBStubClient.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    int m_0;
};

struct CIntList {
    CIntList &operator=(const CIntList &other) __asm__("FUN_08086194");
    int m_0[4];
};

struct CHBPairList {
    CHBPairList &operator=(const CHBPairList &other) __asm__("FUN_080b1208");
    int m_0[4];
};

struct DirectoryStubFieldD {
    DirectoryStubFieldD &operator=(const DirectoryStubFieldD &other) __asm__("FUN_08170154");
    int m_0[6];
};

struct CStringList {
    CStringList &operator=(const CStringList &other) __asm__("FUN_0832d5f8");
    int m_0[4];
};

struct DirectoryStubFieldF {
    DirectoryStubFieldF &operator=(const DirectoryStubFieldF &other) __asm__("FUN_085655c4");
    int m_0[26];
};

struct DirectoryStubFieldG {
    DirectoryStubFieldG &operator=(const DirectoryStubFieldG &other) __asm__("FUN_0856acd0");
    int m_0[35];
};

struct DirectoryStubFieldH {
    DirectoryStubFieldH &operator=(const DirectoryStubFieldH &other) __asm__("FUN_0856bac4");
    int m_0[7];
};

struct DirectoryStubFieldI {
    DirectoryStubFieldI &operator=(const DirectoryStubFieldI &other) __asm__("FUN_08579178");
    int m_0[5];
};

struct DirectoryStubFieldJ {
    DirectoryStubFieldJ &operator=(const DirectoryStubFieldJ &other) __asm__("FUN_085cc43c");
    int m_0[4];
};

struct DirectoryStubFieldK {
    DirectoryStubFieldK &operator=(const DirectoryStubFieldK &other) __asm__("FUN_08709158");
    int m_0;
};

struct DirectoryStubFieldL {
    DirectoryStubFieldL &operator=(const DirectoryStubFieldL &other) __asm__("FUN_0870c2e0");
    int m_0[21];
};

struct DirectoryStubFieldM {
    DirectoryStubFieldM &operator=(const DirectoryStubFieldM &other) __asm__("FUN_0870c320");
    int m_0[41];
};

struct DirectoryStubFieldN {
    DirectoryStubFieldN &operator=(const DirectoryStubFieldN &other) __asm__("FUN_0870d73c");
    int m_0[16];
};

struct DirectoryStubFieldO {
    DirectoryStubFieldO &operator=(const DirectoryStubFieldO &other) __asm__("FUN_0870d810");
    int m_0[8];
};

struct DirectoryStubFieldP {
    DirectoryStubFieldP &operator=(const DirectoryStubFieldP &other) __asm__("FUN_0870d8e4");
    int m_0[5];
};

struct DirectoryStubFieldQ {
    DirectoryStubFieldQ &operator=(const DirectoryStubFieldQ &other) __asm__("FUN_0870d9b8");
    int m_0[14];
};

struct DirectoryStubFieldR {
    DirectoryStubFieldR &operator=(const DirectoryStubFieldR &other) __asm__("FUN_0870daa8");
    int m_0[34];
};

struct DirectoryStubFieldS {
    DirectoryStubFieldS &operator=(const DirectoryStubFieldS &other) __asm__("FUN_0870db80");
    int m_0[9];
};

struct DirectoryStubRaw20 {
    bool operator==(const DirectoryStubRaw20 &other) const __asm__("FUN_090784bc");
    int m_0[5];
};

struct DirectoryStubRaw16 {
    bool operator==(const DirectoryStubRaw16 &other) const __asm__("FUN_09077c9c");
    int m_0[4];
};

struct DirectoryStubAttributes {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    DirectoryStubFieldD m_28;
    DirectoryStubFieldD m_52;
    int m_76;
    int m_80;
    int m_84;
    DirectoryStubFieldG m_88;
    long long m_228;
    CHBString m_236;
    char m_240;
    int m_244;
    DirectoryStubFieldN m_248;
    int m_312;
    int m_316;
    CHBString m_320;
    long long m_324;
    DirectoryStubFieldO m_332;
    DirectoryStubFieldO m_364;
    DirectoryStubFieldR m_396;
    DirectoryStubFieldI m_532;
    int m_552;
    DirectoryStubRaw20 m_556;
    DirectoryStubFieldF m_576;
    int m_680;
    int m_684;
    CStringList m_688;
    int m_704;
    DirectoryStubFieldK m_708;
    CIntList m_712;
    int m_728;
    DirectoryStubFieldO m_732;
    DirectoryStubFieldG m_764;
    int m_904;
    DirectoryStubFieldG m_908;
    int m_1048;
    DirectoryStubFieldL m_1052;
    DirectoryStubFieldM m_1136;
    CHBString m_1300;
    DirectoryStubFieldJ m_1304;
    int m_1320;
    DirectoryStubFieldP m_1324;
    DirectoryStubFieldS m_1344;
    int m_1380;
    int m_1384;
    int m_1388;
    CHBPairList m_1392;
    CHBPairList m_1408;
    CHBString m_1424;
    int m_1428;
    DirectoryStubFieldQ m_1432;
    DirectoryStubRaw16 m_1488;
    CHBString m_1504;
    DirectoryStubFieldH m_1508;
};

struct DirectoryStubMsg {
    char m_0[56];
    DirectoryStubAttributes m_56;
    DirectoryStubAttributes &attributes() { return m_56; }
};

class CHBDirectoryStub {
public:
    void setAttribute56(const DirectoryStubRaw16 &value) __asm__("FUN_0870fdd0");
    void setAttribute23(const DirectoryStubRaw20 &value) __asm__("FUN_087106bc");
    void sendAttribute(unsigned id) __asm__("FUN_0870ea00");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    DirectoryStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_0870a05c");
    void send(int client, DirectoryStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &v0() const { return m_attributes.m_0; }
    const int &v4() const { return m_attributes.m_4; }
    const int &v8() const { return m_attributes.m_8; }
    const int &v12() const { return m_attributes.m_12; }
    const int &v16() const { return m_attributes.m_16; }
    const int &v20() const { return m_attributes.m_20; }
    const int &v24() const { return m_attributes.m_24; }
    const DirectoryStubFieldD &v28() const { return m_attributes.m_28; }
    const DirectoryStubFieldD &v52() const { return m_attributes.m_52; }
    const int &v76() const { return m_attributes.m_76; }
    const int &v80() const { return m_attributes.m_80; }
    const int &v84() const { return m_attributes.m_84; }
    const DirectoryStubFieldG &v88() const { return m_attributes.m_88; }
    const long long &v228() const { return m_attributes.m_228; }
    const CHBString &v236() const { return m_attributes.m_236; }
    const char &v240() const { return m_attributes.m_240; }
    const int &v244() const { return m_attributes.m_244; }
    const DirectoryStubFieldN &v248() const { return m_attributes.m_248; }
    const int &v312() const { return m_attributes.m_312; }
    const int &v316() const { return m_attributes.m_316; }
    const CHBString &v320() const { return m_attributes.m_320; }
    const long long &v324() const { return m_attributes.m_324; }
    const DirectoryStubFieldO &v332() const { return m_attributes.m_332; }
    const DirectoryStubFieldO &v364() const { return m_attributes.m_364; }
    const DirectoryStubFieldR &v396() const { return m_attributes.m_396; }
    const DirectoryStubFieldI &v532() const { return m_attributes.m_532; }
    const int &v552() const { return m_attributes.m_552; }
    const DirectoryStubRaw20 &v556() const { return m_attributes.m_556; }
    const DirectoryStubFieldF &v576() const { return m_attributes.m_576; }
    const int &v680() const { return m_attributes.m_680; }
    const int &v684() const { return m_attributes.m_684; }
    const CStringList &v688() const { return m_attributes.m_688; }
    const int &v704() const { return m_attributes.m_704; }
    const DirectoryStubFieldK &v708() const { return m_attributes.m_708; }
    const CIntList &v712() const { return m_attributes.m_712; }
    const int &v728() const { return m_attributes.m_728; }
    const DirectoryStubFieldO &v732() const { return m_attributes.m_732; }
    const DirectoryStubFieldG &v764() const { return m_attributes.m_764; }
    const int &v904() const { return m_attributes.m_904; }
    const DirectoryStubFieldG &v908() const { return m_attributes.m_908; }
    const int &v1048() const { return m_attributes.m_1048; }
    const DirectoryStubFieldL &v1052() const { return m_attributes.m_1052; }
    const DirectoryStubFieldM &v1136() const { return m_attributes.m_1136; }
    const CHBString &v1300() const { return m_attributes.m_1300; }
    const DirectoryStubFieldJ &v1304() const { return m_attributes.m_1304; }
    const int &v1320() const { return m_attributes.m_1320; }
    const DirectoryStubFieldP &v1324() const { return m_attributes.m_1324; }
    const DirectoryStubFieldS &v1344() const { return m_attributes.m_1344; }
    const int &v1380() const { return m_attributes.m_1380; }
    const int &v1384() const { return m_attributes.m_1384; }
    const int &v1388() const { return m_attributes.m_1388; }
    const CHBPairList &v1392() const { return m_attributes.m_1392; }
    const CHBPairList &v1408() const { return m_attributes.m_1408; }
    const CHBString &v1424() const { return m_attributes.m_1424; }
    const int &v1428() const { return m_attributes.m_1428; }
    const DirectoryStubFieldQ &v1432() const { return m_attributes.m_1432; }
    const DirectoryStubRaw16 &v1488() const { return m_attributes.m_1488; }
    const CHBString &v1504() const { return m_attributes.m_1504; }
    const DirectoryStubFieldH &v1508() const { return m_attributes.m_1508; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    DirectoryStubAttributes m_attributes;
    int m_states[59];
};

#endif
