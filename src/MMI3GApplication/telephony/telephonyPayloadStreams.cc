/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

struct CValueStream;

CValueStream &operator<<(CValueStream &stream, const unsigned char &value) __asm__("FUN_0805e97e");
CValueStream &operator>>(CValueStream &stream, unsigned char &value) __asm__("FUN_0805e960");
CValueStream &operator<<(CValueStream &stream, const short &value) __asm__("FUN_0805e9ba");
CValueStream &operator>>(CValueStream &stream, short &value) __asm__("FUN_0805e99c");
CValueStream &operator<<(CValueStream &stream, const int &value) __asm__("FUN_0805e9f6");
CValueStream &operator>>(CValueStream &stream, int &value) __asm__("FUN_0805e9d8");
CValueStream &operator<<(CValueStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CValueStream &operator>>(CValueStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CValueStream &operator<<(CValueStream &stream, const long &value) __asm__("FUN_0806232e");
CValueStream &operator>>(CValueStream &stream, long &value) __asm__("FUN_08062310");
CValueStream &operator<<(CValueStream &stream, const CHBString &value) __asm__("FUN_08077954");
CValueStream &operator>>(CValueStream &stream, CHBString &value) __asm__("FUN_0807809c");

struct CSGTelephonyDevicePayloadField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDevicePayloadField &value) __asm__("FUN_084d968e");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDevicePayloadField &value) __asm__("FUN_084d9670");

struct CSGTelephonyDevicePayloadPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDevicePayloadPartA &value) __asm__("FUN_084d9742");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDevicePayloadPartA &value) __asm__("FUN_084d9724");

struct CSGTelephonyDevicePayloadPartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084dab00");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084dacc0");
    char m_data;
};

struct CSGTelephonyDevicePayloadPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDevicePayloadPartC &value) __asm__("FUN_084d97f6");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDevicePayloadPartC &value) __asm__("FUN_084d97d8");

struct CSGTelephonyDevicePayloadPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDevicePayloadPartD &value) __asm__("FUN_084d9832");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDevicePayloadPartD &value) __asm__("FUN_084d9814");

struct CSGTelephonyDevicePayloadPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDevicePayloadPartE &value) __asm__("FUN_084d986e");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDevicePayloadPartE &value) __asm__("FUN_084d9850");

struct CSGTelephonyDevicePayloadPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDevicePayloadPartF &value) __asm__("FUN_084da94a");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDevicePayloadPartF &value) __asm__("FUN_084da92c");

struct CSGTelephonyDevicePayloadPartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDevicePayloadPartG &value) __asm__("FUN_084d9922");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDevicePayloadPartG &value) __asm__("FUN_084d9904");

struct CSGTelephonyDevicePayloadPartH {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDevicePayloadPartH &value) __asm__("FUN_084da986");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDevicePayloadPartH &value) __asm__("FUN_084da968");

struct CSGTelephonyDevicePayloadPartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDevicePayloadPartI &value) __asm__("FUN_084d99d6");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDevicePayloadPartI &value) __asm__("FUN_084d99b8");

struct CSGTelephonyDeviceSMSRequestField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084d2628");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084d2a84");
    char m_data;
};

struct CSGTelephonyDeviceSMSRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDeviceSMSRequestPartA &value) __asm__("FUN_084d237a");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDeviceSMSRequestPartA &value) __asm__("FUN_084d235c");

struct CSGTelephonyDeviceSMSRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDeviceSMSRequestPartB &value) __asm__("FUN_084d2f2e");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDeviceSMSRequestPartB &value) __asm__("FUN_084d2f10");

struct CSGTelephonyDeviceSMSResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDeviceSMSResponseField &value) __asm__("FUN_084d246a");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDeviceSMSResponseField &value) __asm__("FUN_084d244c");

struct CSGTelephonyDeviceSMSResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDeviceSMSResponsePartA &value) __asm__("FUN_084d242e");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDeviceSMSResponsePartA &value) __asm__("FUN_084d2410");

struct CSGTelephonyDeviceSMSResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDeviceSMSResponsePartB &value) __asm__("FUN_084d233e");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDeviceSMSResponsePartB &value) __asm__("FUN_084d2320");

struct CHBStringList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0832de64");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0832e070");
    char m_data;
};

struct CSGTelephonyDeviceSMSResponsePartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084d268c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084d2af8");
    char m_data;
};

struct CSGTelephonyDeviceSMSResponsePartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084d26f0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084d2b6c");
    char m_data;
};

struct CSGTelephonyDeviceSWUpdateRequestField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0808c4d8");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0808c5b4");
    char m_data;
};

struct CSGTelephonyPayloadField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadField &value) __asm__("FUN_08470c2a");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadField &value) __asm__("FUN_08470c0c");

struct CSGTelephonyPayloadPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartA &value) __asm__("FUN_08470c66");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartA &value) __asm__("FUN_08470c48");

struct CSGTelephonyPayloadPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartB &value) __asm__("FUN_08470ca2");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartB &value) __asm__("FUN_08470c84");

struct CSGTelephonyPayloadPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartC &value) __asm__("FUN_08470cde");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartC &value) __asm__("FUN_08470cc0");

struct CSGTelephonyPayloadPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartD &value) __asm__("FUN_08470d1a");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartD &value) __asm__("FUN_08470cfc");

struct CSGTelephonyPayloadPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartE &value) __asm__("FUN_08470e0a");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartE &value) __asm__("FUN_08470dec");

struct CSGTelephonyPayloadPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartF &value) __asm__("FUN_08470d92");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartF &value) __asm__("FUN_08470d74");

struct CSGTelephonyPayloadPartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartG &value) __asm__("FUN_08470d56");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartG &value) __asm__("FUN_08470d38");

struct CSGTelephonyPayloadPartH {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartH &value) __asm__("FUN_08470dce");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartH &value) __asm__("FUN_08470db0");

struct CSGTelephonyPayloadPartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartI &value) __asm__("FUN_08f7e4d0");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartI &value) __asm__("FUN_08f7e568");

struct CHBIntList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080ec7f4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080ec98c");
    char m_data;
};

struct CSGTelephonyPayloadPartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartJ &value) __asm__("FUN_0846ba34");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartJ &value) __asm__("FUN_0846ba68");

struct CSGTelephonyPayloadPartK {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084711f0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08471920");
    char m_data;
};

struct CSGTelephonyPayloadPartL {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartL &value) __asm__("FUN_0846ba9c");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartL &value) __asm__("FUN_0846bad4");

struct CSGTelephonyPayloadPartM {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartM &value) __asm__("FUN_08470ebe");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartM &value) __asm__("FUN_08470ea0");

struct CSGTelephonyPayloadPartN {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartN &value) __asm__("FUN_08470efa");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartN &value) __asm__("FUN_08470edc");

struct CSGTelephonyPayloadPartO {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartO &value) __asm__("FUN_08f7dd28");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartO &value) __asm__("FUN_08f7dd94");

struct CSGTelephonyPayloadPartP {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartP &value) __asm__("FUN_08470f36");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartP &value) __asm__("FUN_08470f18");

struct CSGTelephonyPayloadPartQ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayloadPartQ &value) __asm__("FUN_08470e46");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayloadPartQ &value) __asm__("FUN_08470e28");

struct CSPHAddressbookRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAddressbookRequestField &value) __asm__("FUN_085be62c");
CValueStream &operator>>(CValueStream &stream, CSPHAddressbookRequestField &value) __asm__("FUN_085bebe4");

struct CHBFlagWord {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBFlagWord &value) __asm__("FUN_08158a72");
CValueStream &operator>>(CValueStream &stream, CHBFlagWord &value) __asm__("FUN_08158a54");

struct CSPHAddressbookRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAddressbookRequestPartA &value) __asm__("FUN_09127c86");
CValueStream &operator>>(CValueStream &stream, CSPHAddressbookRequestPartA &value) __asm__("FUN_09127c68");

struct CSPHAddressbookRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAddressbookRequestPartB &value) __asm__("FUN_09127cc2");
CValueStream &operator>>(CValueStream &stream, CSPHAddressbookRequestPartB &value) __asm__("FUN_09127ca4");

struct CSPHAddressbookRequestPartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_09127268");
    CValueStream &read(CValueStream &stream) __asm__("FUN_09127338");
    char m_data;
};

struct CHBPairList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0806c720");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0806c67c");
    char m_data;
};

struct CSPHAddressbookRequestPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAddressbookRequestPartD &value) __asm__("FUN_09127cfe");
CValueStream &operator>>(CValueStream &stream, CSPHAddressbookRequestPartD &value) __asm__("FUN_09127ce0");

struct CSPHAddressbookResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAddressbookResponseField &value) __asm__("FUN_09127046");
CValueStream &operator>>(CValueStream &stream, CSPHAddressbookResponseField &value) __asm__("FUN_09127028");

struct CSPHAddressbookResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAddressbookResponsePartA &value) __asm__("FUN_0912700a");
CValueStream &operator>>(CValueStream &stream, CSPHAddressbookResponsePartA &value) __asm__("FUN_09126fec");

struct CSPHAddressbookResponsePartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_09127424");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0912765c");
    char m_data;
};

struct CSPHAddressbookResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAddressbookResponsePartC &value) __asm__("FUN_09126fce");
CValueStream &operator>>(CValueStream &stream, CSPHAddressbookResponsePartC &value) __asm__("FUN_09126fb0");

struct CSPHAddressbookResponsePartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0912748c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_091276d0");
    char m_data;
};

struct CSPHAddressbookResponsePartE {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_091272d0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_091273ac");
    char m_data;
};

struct CSPHSMSResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSMSResponseField &value) __asm__("FUN_091a9046");
CValueStream &operator>>(CValueStream &stream, CSPHSMSResponseField &value) __asm__("FUN_091a9028");

struct CSPHSMSResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSMSResponsePartA &value) __asm__("FUN_091a6104");
CValueStream &operator>>(CValueStream &stream, CSPHSMSResponsePartA &value) __asm__("FUN_091a6144");

struct CSPHSMSResponsePartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_091a9310");
    CValueStream &read(CValueStream &stream) __asm__("FUN_091a929c");
    char m_data;
};

struct CSPHSMSResponsePartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_091a9378");
    CValueStream &read(CValueStream &stream) __asm__("FUN_091a9588");
    char m_data;
};

struct CSPHSMSResponsePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSMSResponsePartD &value) __asm__("FUN_091a900a");
CValueStream &operator>>(CValueStream &stream, CSPHSMSResponsePartD &value) __asm__("FUN_091a8fec");

struct CSPHSMSResponsePartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSMSResponsePartE &value) __asm__("FUN_091a5fe4");
CValueStream &operator>>(CValueStream &stream, CSPHSMSResponsePartE &value) __asm__("FUN_091a6074");

struct CSPHSMSResponsePartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSMSResponsePartF &value) __asm__("FUN_091a6184");
CValueStream &operator>>(CValueStream &stream, CSPHSMSResponsePartF &value) __asm__("FUN_091a61f4");

struct CSPHTelephonyRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTelephonyRequestField &value) __asm__("FUN_0873597a");
CValueStream &operator>>(CValueStream &stream, CSPHTelephonyRequestField &value) __asm__("FUN_0873595c");

struct CSPHTelephonyRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTelephonyRequestPartA &value) __asm__("FUN_08735902");
CValueStream &operator>>(CValueStream &stream, CSPHTelephonyRequestPartA &value) __asm__("FUN_087358e4");

struct CSPHTelephonyRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTelephonyRequestPartB &value) __asm__("FUN_087359b6");
CValueStream &operator>>(CValueStream &stream, CSPHTelephonyRequestPartB &value) __asm__("FUN_08735998");

struct CSPHTelephonyRequestPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTelephonyRequestPartC &value) __asm__("FUN_087340a6");
CValueStream &operator>>(CValueStream &stream, CSPHTelephonyRequestPartC &value) __asm__("FUN_08734088");

struct CSPHTelephonyRequestPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTelephonyRequestPartD &value) __asm__("FUN_087340e2");
CValueStream &operator>>(CValueStream &stream, CSPHTelephonyRequestPartD &value) __asm__("FUN_087340c4");

struct CSPHTelephonyRequestPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTelephonyRequestPartE &value) __asm__("FUN_0873411e");
CValueStream &operator>>(CValueStream &stream, CSPHTelephonyRequestPartE &value) __asm__("FUN_08734100");

struct CSPHTelephonyRequestPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTelephonyRequestPartF &value) __asm__("FUN_0873415a");
CValueStream &operator>>(CValueStream &stream, CSPHTelephonyRequestPartF &value) __asm__("FUN_0873413c");

struct CSPHTelephonyRequestPartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTelephonyRequestPartG &value) __asm__("FUN_087359f2");
CValueStream &operator>>(CValueStream &stream, CSPHTelephonyRequestPartG &value) __asm__("FUN_087359d4");

struct CSPHTelephonyRequestPartH {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08735bc4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08735ed0");
    char m_data;
};

struct CSPHTelephonyRequestPartI {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08735c2c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08736014");
    char m_data;
};

struct CSPHTelephonyRequestPartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTelephonyRequestPartJ &value) __asm__("FUN_08734196");
CValueStream &operator>>(CValueStream &stream, CSPHTelephonyRequestPartJ &value) __asm__("FUN_08734178");

struct CSPHTelephonyRequestPartK {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTelephonyRequestPartK &value) __asm__("FUN_0873593e");
CValueStream &operator>>(CValueStream &stream, CSPHTelephonyRequestPartK &value) __asm__("FUN_08735920");

struct CSGTelephonyDevicePayload {
    CSGTelephonyDevicePayloadField m_0;
    char m_pad1[3];
    CHBString m_4;
    long m_8;
    long m_12;
    long m_16;
    long m_20;
    CSGTelephonyDevicePayloadPartA m_24;
    char m_pad25[3];
    CSGTelephonyDevicePayloadPartB m_28;
    char m_pad29[15];
    CSGTelephonyDevicePayloadPartC m_44;
    char m_pad45[3];
    CSGTelephonyDevicePayloadPartD m_48;
    char m_pad49[3];
    CHBString m_52;
    CSGTelephonyDevicePayloadPartE m_56;
    char m_pad57[3];
    CHBString m_60;
    long m_64;
    long m_68;
    CSGTelephonyDevicePayloadPartF m_72;
    char m_pad73[3];
    CHBString m_76;
    CSGTelephonyDevicePayloadPartG m_80;
    char m_pad81[3];
    CSGTelephonyDevicePayloadPartH m_84;
    char m_pad85[3];
    CHBString m_88;
    CHBString m_92;
    long m_96;
    long m_100;
    CSGTelephonyDevicePayloadPartI m_104;
};

struct CSGTelephonyDeviceSMSRequest {
    long m_0;
    CSGTelephonyDeviceSMSRequestField m_4;
    char m_pad5[15];
    long m_20;
    long m_24;
    CSGTelephonyDeviceSMSRequestPartA m_28;
    char m_pad29[3];
    unsigned m_32;
    CSGTelephonyDeviceSMSRequestPartB m_36;
    char m_pad37[3];
    CHBString m_40;
    long m_44;
};

struct CSGTelephonyDeviceSMSResponse {
    unsigned m_0;
    CSGTelephonyDeviceSMSResponseField m_4;
    char m_pad5[3];
    unsigned m_8;
    unsigned m_12;
    CSGTelephonyDeviceSMSResponsePartA m_16;
    char m_pad17[3];
    CSGTelephonyDeviceSMSResponsePartB m_20;
    char m_pad21[3];
    CSGTelephonyDeviceSMSRequestField m_24;
    char m_pad25[15];
    CHBStringList m_40;
    char m_pad41[15];
    CHBStringList m_56;
    char m_pad57[15];
    CSGTelephonyDeviceSMSResponsePartC m_72;
    char m_pad73[15];
    CHBStringList m_88;
    char m_pad89[15];
    CHBStringList m_104;
    char m_pad105[15];
    CSGTelephonyDeviceSMSResponsePartD m_120;
    char m_pad121[15];
    long m_136;
    long m_140;
    CSGTelephonyDeviceSMSResponsePartB m_144;
    char m_pad145[3];
    long m_148;
    unsigned m_152;
    long m_156;
    CSGTelephonyDeviceSMSRequestPartA m_160;
    char m_pad161[3];
    CSGTelephonyDeviceSMSResponsePartB m_164;
    char m_pad165[3];
    CHBString m_168;
    long m_172;
};

struct CSGTelephonyDeviceSWUpdateRequest {
    int m_0;
    CSGTelephonyDeviceSWUpdateRequestField m_4;
};

struct CSGTelephonyPayload {
    CSGTelephonyDeviceSWUpdateRequestField m_0;
    char m_pad1[15];
    unsigned char m_16;
    char m_pad17[3];
    CSGTelephonyPayloadField m_20;
    char m_pad21[3];
    CSGTelephonyPayloadPartA m_24;
    char m_pad25[3];
    CSGTelephonyPayloadPartB m_28;
    char m_pad29[3];
    CSGTelephonyPayloadPartC m_32;
    char m_pad33[3];
    CSGTelephonyPayloadPartD m_36;
    char m_pad37[3];
    CSGTelephonyPayloadPartE m_40;
    char m_pad41[3];
    short m_44;
    char m_pad46[2];
    CHBString m_48;
    CSGTelephonyPayloadPartF m_52;
    char m_pad53[3];
    CSGTelephonyPayloadPartG m_56;
    char m_pad57[3];
    CSGTelephonyPayloadPartH m_60;
    char m_pad61[3];
    CSGTelephonyPayloadPartI m_64;
    char m_pad65[43];
    CSGTelephonyPayloadPartI m_108;
    char m_pad109[43];
    CSGTelephonyPayloadPartI m_152;
    char m_pad153[43];
    CSGTelephonyPayloadPartI m_196;
    char m_pad197[43];
    CSGTelephonyPayloadPartI m_240;
    char m_pad241[43];
    CSGTelephonyPayloadPartI m_284;
    char m_pad285[43];
    CHBIntList m_328;
    char m_pad329[15];
    CHBIntList m_344;
    char m_pad345[15];
    CSGTelephonyPayloadPartJ m_360;
    char m_pad361[7];
    CSGTelephonyPayloadPartK m_368;
    char m_pad369[15];
    CSGTelephonyPayloadPartL m_384;
    char m_pad385[11];
    CSGTelephonyPayloadPartM m_396;
    char m_pad397[3];
    CSGTelephonyPayloadPartN m_400;
    char m_pad401[7];
    unsigned m_408;
    CHBString m_412;
    CSGTelephonyPayloadPartO m_416;
    char m_pad417[23];
    CSGTelephonyPayloadPartP m_440;
    char m_pad441[15];
    unsigned char m_456;
    char m_pad457[3];
    CHBString m_460;
    CHBString m_464;
    CHBString m_468;
    CSGTelephonyPayloadPartQ m_472;
    char m_pad473[3];
    CSGTelephonyPayloadPartQ m_476;
    char m_pad477[3];
    CSGTelephonyPayloadPartQ m_480;
    char m_pad481[3];
    CSGTelephonyPayloadPartQ m_484;
    char m_pad485[3];
    unsigned char m_488;
    char m_pad489[3];
    CSGTelephonyPayloadPartQ m_492;
    char m_pad493[3];
    CSGTelephonyPayloadPartQ m_496;
    char m_pad497[3];
    CSGTelephonyPayloadPartQ m_500;
    char m_pad501[3];
    CSGTelephonyPayloadPartQ m_504;
    char m_pad505[3];
    CSGTelephonyPayloadPartQ m_508;
    char m_pad509[3];
    CSGTelephonyPayloadPartQ m_512;
    char m_pad513[3];
    CSGTelephonyPayloadPartQ m_516;
    char m_pad517[3];
    CSGTelephonyPayloadPartQ m_520;
    char m_pad521[3];
    CSGTelephonyPayloadPartQ m_524;
    char m_pad525[3];
    CSGTelephonyPayloadPartQ m_528;
    char m_pad529[3];
    CSGTelephonyPayloadPartQ m_532;
    char m_pad533[3];
    CSGTelephonyPayloadPartQ m_536;
    char m_pad537[3];
    CSGTelephonyPayloadPartQ m_540;
    char m_pad541[3];
    CSGTelephonyPayloadPartQ m_544;
};

struct CSPHAddressbookRequest {
    CSPHAddressbookRequestField m_0;
    char m_pad1[335];
    CHBFlagWord m_336;
    char m_pad337[7];
    unsigned m_344;
    CSPHAddressbookRequestPartA m_348;
    char m_pad349[3];
    int m_352;
    CSPHAddressbookRequestPartB m_356;
    char m_pad357[3];
    int m_360;
    CHBString m_364;
    CHBIntList m_368;
    char m_pad369[15];
    unsigned m_384;
    CSPHAddressbookRequestPartC m_388;
    char m_pad389[19];
    CHBPairList m_408;
    char m_pad409[15];
    CSPHAddressbookRequestPartD m_424;
    char m_pad425[3];
    CHBString m_428;
    CHBString m_432;
    CHBString m_436;
};

struct CSPHAddressbookResponse {
    unsigned m_0;
    long m_4;
    long m_8;
    unsigned m_12;
    CSPHAddressbookResponseField m_16;
    char m_pad17[3];
    CSPHAddressbookResponsePartA m_20;
    char m_pad21[3];
    CSPHAddressbookRequestField m_24;
    char m_pad25[335];
    CSPHAddressbookResponsePartB m_360;
    char m_pad361[47];
    CSPHAddressbookResponsePartC m_408;
    char m_pad409[3];
    int m_412;
    CHBString m_416;
    CHBString m_420;
    unsigned m_424;
    CHBIntList m_428;
    char m_pad429[15];
    CSPHAddressbookResponsePartD m_444;
    char m_pad445[39];
    CHBString m_484;
    unsigned m_488;
    CSPHAddressbookRequestPartC m_492;
    char m_pad493[19];
    CSPHAddressbookResponsePartE m_512;
};

struct CSPHSMSResponse {
    CSPHSMSResponseField m_0;
    char m_pad1[3];
    CSPHSMSResponsePartA m_4;
    char m_pad5[11];
    CSPHSMSResponsePartB m_16;
    char m_pad17[19];
    CSPHSMSResponsePartC m_36;
    char m_pad37[47];
    unsigned m_84;
    CHBString m_88;
    unsigned m_92;
    CSPHSMSResponsePartD m_96;
    char m_pad97[3];
    CSPHSMSResponsePartE m_100;
    char m_pad101[35];
    CSPHSMSResponsePartF m_136;
};

struct CSPHTelephonyRequest {
    CHBString m_0;
    CSPHTelephonyRequestField m_4;
    char m_pad5[3];
    CHBString m_8;
    CSPHTelephonyRequestPartA m_12;
    char m_pad13[3];
    CSPHTelephonyRequestPartB m_16;
    char m_pad17[3];
    long m_20;
    CSPHTelephonyRequestPartC m_24;
    char m_pad25[3];
    CSPHTelephonyRequestPartD m_28;
    char m_pad29[3];
    unsigned char m_32;
    char m_pad33[3];
    CHBString m_36;
    CSPHTelephonyRequestPartE m_40;
    char m_pad41[3];
    CHBString m_44;
    CHBString m_48;
    CSPHTelephonyRequestPartF m_52;
    char m_pad53[3];
    CSPHTelephonyRequestPartG m_56;
    char m_pad57[3];
    unsigned char m_60;
    char m_pad61[3];
    CSPHTelephonyRequestPartH m_64;
    char m_pad65[27];
    CSPHTelephonyRequestPartI m_92;
    char m_pad93[27];
    CSPHTelephonyRequestPartJ m_120;
    char m_pad121[3];
    CSPHTelephonyRequestPartK m_124;
    char m_pad125[3];
    CHBString m_128;
    unsigned m_132;
};

CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDevicePayload &value) __asm__("FUN_084dab64");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDevicePayload &value) __asm__("FUN_084dad34");
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDeviceSMSRequest &value) __asm__("FUN_084d3074");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDeviceSMSRequest &value) __asm__("FUN_084d3130");
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDeviceSMSResponse &value) __asm__("FUN_084d2754");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDeviceSMSResponse &value) __asm__("FUN_084d2be0");
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDeviceSWUpdateRequest &value) __asm__("FUN_084dbd9c");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyDeviceSWUpdateRequest &value) __asm__("FUN_084dbe04");
CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayload &value) __asm__("FUN_08471254");
CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayload &value) __asm__("FUN_08471994");
CValueStream &operator<<(CValueStream &stream, const CSPHAddressbookRequest &value) __asm__("FUN_09127ee4");
CValueStream &operator>>(CValueStream &stream, CSPHAddressbookRequest &value) __asm__("FUN_09128034");
CValueStream &operator<<(CValueStream &stream, const CSPHAddressbookResponse &value) __asm__("FUN_091274f4");
CValueStream &operator>>(CValueStream &stream, CSPHAddressbookResponse &value) __asm__("FUN_09127744");
CValueStream &operator<<(CValueStream &stream, const CSPHSMSResponse &value) __asm__("FUN_091a93e0");
CValueStream &operator>>(CValueStream &stream, CSPHSMSResponse &value) __asm__("FUN_091a95fc");
CValueStream &operator<<(CValueStream &stream, const CSPHTelephonyRequest &value) __asm__("FUN_08735c94");
CValueStream &operator>>(CValueStream &stream, CSPHTelephonyRequest &value) __asm__("FUN_08736088");

CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDevicePayload &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    value.m_28.write(stream);
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_92;
    stream << value.m_96;
    stream << value.m_100;
    stream << value.m_104;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTelephonyDevicePayload &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    value.m_28.read(stream);
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_92;
    stream >> value.m_96;
    stream >> value.m_100;
    stream >> value.m_104;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDeviceSMSRequest &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTelephonyDeviceSMSRequest &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDeviceSMSResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    value.m_24.write(stream);
    value.m_40.write(stream);
    value.m_56.write(stream);
    value.m_72.write(stream);
    value.m_88.write(stream);
    value.m_104.write(stream);
    value.m_120.write(stream);
    stream << value.m_136;
    stream << value.m_140;
    stream << value.m_144;
    stream << value.m_148;
    stream << value.m_152;
    stream << value.m_156;
    stream << value.m_160;
    stream << value.m_164;
    stream << value.m_168;
    stream << value.m_172;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTelephonyDeviceSMSResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    value.m_24.read(stream);
    value.m_40.read(stream);
    value.m_56.read(stream);
    value.m_72.read(stream);
    value.m_88.read(stream);
    value.m_104.read(stream);
    value.m_120.read(stream);
    stream >> value.m_136;
    stream >> value.m_140;
    stream >> value.m_144;
    stream >> value.m_148;
    stream >> value.m_152;
    stream >> value.m_156;
    stream >> value.m_160;
    stream >> value.m_164;
    stream >> value.m_168;
    stream >> value.m_172;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGTelephonyDeviceSWUpdateRequest &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTelephonyDeviceSWUpdateRequest &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGTelephonyPayload &value)
{
    value.m_0.write(stream);
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_108;
    stream << value.m_152;
    stream << value.m_196;
    stream << value.m_240;
    stream << value.m_284;
    value.m_328.write(stream);
    value.m_344.write(stream);
    stream << value.m_360;
    value.m_368.write(stream);
    stream << value.m_384;
    stream << value.m_396;
    stream << value.m_400;
    stream << value.m_408;
    stream << value.m_412;
    stream << value.m_416;
    stream << value.m_440;
    stream << value.m_456;
    stream << value.m_460;
    stream << value.m_464;
    stream << value.m_468;
    stream << value.m_472;
    stream << value.m_476;
    stream << value.m_480;
    stream << value.m_484;
    stream << value.m_488;
    stream << value.m_492;
    stream << value.m_496;
    stream << value.m_500;
    stream << value.m_504;
    stream << value.m_508;
    stream << value.m_512;
    stream << value.m_516;
    stream << value.m_520;
    stream << value.m_524;
    stream << value.m_528;
    stream << value.m_532;
    stream << value.m_536;
    stream << value.m_540;
    stream << value.m_544;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTelephonyPayload &value)
{
    value.m_0.read(stream);
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_108;
    stream >> value.m_152;
    stream >> value.m_196;
    stream >> value.m_240;
    stream >> value.m_284;
    value.m_328.read(stream);
    value.m_344.read(stream);
    stream >> value.m_360;
    value.m_368.read(stream);
    stream >> value.m_384;
    stream >> value.m_396;
    stream >> value.m_400;
    stream >> value.m_408;
    stream >> value.m_412;
    stream >> value.m_416;
    stream >> value.m_440;
    stream >> value.m_456;
    stream >> value.m_460;
    stream >> value.m_464;
    stream >> value.m_468;
    stream >> value.m_472;
    stream >> value.m_476;
    stream >> value.m_480;
    stream >> value.m_484;
    stream >> value.m_488;
    stream >> value.m_492;
    stream >> value.m_496;
    stream >> value.m_500;
    stream >> value.m_504;
    stream >> value.m_508;
    stream >> value.m_512;
    stream >> value.m_516;
    stream >> value.m_520;
    stream >> value.m_524;
    stream >> value.m_528;
    stream >> value.m_532;
    stream >> value.m_536;
    stream >> value.m_540;
    stream >> value.m_544;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHAddressbookRequest &value)
{
    stream << value.m_0;
    stream << value.m_336;
    stream << value.m_344;
    stream << value.m_348;
    stream << value.m_352;
    stream << value.m_356;
    stream << value.m_360;
    stream << value.m_364;
    value.m_368.write(stream);
    stream << value.m_384;
    value.m_388.write(stream);
    value.m_408.write(stream);
    stream << value.m_424;
    stream << value.m_428;
    stream << value.m_432;
    stream << value.m_436;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHAddressbookRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_336;
    stream >> value.m_344;
    stream >> value.m_348;
    stream >> value.m_352;
    stream >> value.m_356;
    stream >> value.m_360;
    stream >> value.m_364;
    value.m_368.read(stream);
    stream >> value.m_384;
    value.m_388.read(stream);
    value.m_408.read(stream);
    stream >> value.m_424;
    stream >> value.m_428;
    stream >> value.m_432;
    stream >> value.m_436;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHAddressbookResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    value.m_360.write(stream);
    stream << value.m_408;
    stream << value.m_412;
    stream << value.m_416;
    stream << value.m_420;
    stream << value.m_424;
    value.m_428.write(stream);
    value.m_444.write(stream);
    stream << value.m_484;
    stream << value.m_488;
    value.m_492.write(stream);
    value.m_512.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHAddressbookResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    value.m_360.read(stream);
    stream >> value.m_408;
    stream >> value.m_412;
    stream >> value.m_416;
    stream >> value.m_420;
    stream >> value.m_424;
    value.m_428.read(stream);
    value.m_444.read(stream);
    stream >> value.m_484;
    stream >> value.m_488;
    value.m_492.read(stream);
    value.m_512.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHSMSResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_16.write(stream);
    value.m_36.write(stream);
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_92;
    stream << value.m_96;
    stream << value.m_100;
    stream << value.m_136;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHSMSResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_16.read(stream);
    value.m_36.read(stream);
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_92;
    stream >> value.m_96;
    stream >> value.m_100;
    stream >> value.m_136;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHTelephonyRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    value.m_64.write(stream);
    value.m_92.write(stream);
    stream << value.m_120;
    stream << value.m_124;
    stream << value.m_128;
    stream << value.m_132;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHTelephonyRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    value.m_64.read(stream);
    value.m_92.read(stream);
    stream >> value.m_120;
    stream >> value.m_124;
    stream >> value.m_128;
    stream >> value.m_132;
    return stream;
}
