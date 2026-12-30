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

struct CSPHOnOffResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHOnOffResponseField &value) __asm__("FUN_0876d0d8");
CValueStream &operator>>(CValueStream &stream, CSPHOnOffResponseField &value) __asm__("FUN_0876d118");

struct CSPHOnOffResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHOnOffResponsePartA &value) __asm__("FUN_08769266");
CValueStream &operator>>(CValueStream &stream, CSPHOnOffResponsePartA &value) __asm__("FUN_08769248");

struct CTunerEntry {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084451e0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084454b8");
    char m_data;
};

struct CHBFlagWord {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBFlagWord &value) __asm__("FUN_08158a72");
CValueStream &operator>>(CValueStream &stream, CHBFlagWord &value) __asm__("FUN_08158a54");

struct CHBStringList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0832de64");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0832e070");
    char m_data;
};

struct CHBPairList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0806c720");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0806c67c");
    char m_data;
};

struct CSPHPersistenceRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHPersistenceRequestField &value) __asm__("FUN_0871ac6e");
CValueStream &operator>>(CValueStream &stream, CSPHPersistenceRequestField &value) __asm__("FUN_0871ac50");

struct CSPHPersistenceRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHPersistenceRequestPartA &value) __asm__("FUN_0871a602");
CValueStream &operator>>(CValueStream &stream, CSPHPersistenceRequestPartA &value) __asm__("FUN_0871a5e4");

struct CSPHPersistenceResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHPersistenceResponseField &value) __asm__("FUN_0871a5c6");
CValueStream &operator>>(CValueStream &stream, CSPHPersistenceResponseField &value) __asm__("FUN_0871a5a8");

struct CHBIntList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080ec7f4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080ec98c");
    char m_data;
};

struct CDirectoryEntryField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0808c4d8");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0808c5b4");
    char m_data;
};

struct CDirectoryEntryPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDirectoryEntryPartA &value) __asm__("FUN_086bb1aa");
CValueStream &operator>>(CValueStream &stream, CDirectoryEntryPartA &value) __asm__("FUN_08721d1c");

struct CSPHSwdlDeviceInfoRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSwdlDeviceInfoRequestField &value) __asm__("FUN_08722678");
CValueStream &operator>>(CValueStream &stream, CSPHSwdlDeviceInfoRequestField &value) __asm__("FUN_086bb18c");

struct CTmcStatusCode {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CTmcStatusCode &value) __asm__("FUN_080ee4d2");
CValueStream &operator>>(CValueStream &stream, CTmcStatusCode &value) __asm__("FUN_080ee4b4");

struct CSPHSwdlProgressRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSwdlProgressRequestField &value) __asm__("FUN_086ba32c");
CValueStream &operator>>(CValueStream &stream, CSPHSwdlProgressRequestField &value) __asm__("FUN_086ba30e");

struct CSPHSwdlProgressRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSwdlProgressRequestPartA &value) __asm__("FUN_08727d88");
CValueStream &operator>>(CValueStream &stream, CSPHSwdlProgressRequestPartA &value) __asm__("FUN_086ba34a");

struct CSPHSwdlProgressResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSwdlProgressResponseField &value) __asm__("FUN_087254c4");
CValueStream &operator>>(CValueStream &stream, CSPHSwdlProgressResponseField &value) __asm__("FUN_0872551c");

struct CSPHSwdlProgressResponsePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_086baf64");
    CValueStream &read(CValueStream &stream) __asm__("FUN_087278a8");
    char m_data;
};

struct CSPHSwdlProgressResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSwdlProgressResponsePartB &value) __asm__("FUN_086ba368");
CValueStream &operator>>(CValueStream &stream, CSPHSwdlProgressResponsePartB &value) __asm__("FUN_0872750a");

struct CSPHSwdlProgressResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSwdlProgressResponsePartC &value) __asm__("FUN_086ba2f0");
CValueStream &operator>>(CValueStream &stream, CSPHSwdlProgressResponsePartC &value) __asm__("FUN_087274ec");

struct CDirectoryStateField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_086ba0c8");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0872d880");
    char m_data;
};

struct CDirectoryStatePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDirectoryStatePartA &value) __asm__("FUN_087281d8");
CValueStream &operator>>(CValueStream &stream, CDirectoryStatePartA &value) __asm__("FUN_08728260");

struct CDirectoryStatePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDirectoryStatePartB &value) __asm__("FUN_086b6e94");
CValueStream &operator>>(CValueStream &stream, CDirectoryStatePartB &value) __asm__("FUN_0872d230");

struct CDirectoryStatePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDirectoryStatePartC &value) __asm__("FUN_086b6eb2");
CValueStream &operator>>(CValueStream &stream, CDirectoryStatePartC &value) __asm__("FUN_0872d24e");

struct CDirectoryStatePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDirectoryStatePartD &value) __asm__("FUN_086b6eee");
CValueStream &operator>>(CValueStream &stream, CDirectoryStatePartD &value) __asm__("FUN_0872d26c");

struct CDirectoryStatePartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDirectoryStatePartE &value) __asm__("FUN_086b6f0c");
CValueStream &operator>>(CValueStream &stream, CDirectoryStatePartE &value) __asm__("FUN_0872d28a");

struct CDirectoryStatePartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDirectoryStatePartF &value) __asm__("FUN_086b6f2a");
CValueStream &operator>>(CValueStream &stream, CDirectoryStatePartF &value) __asm__("FUN_0872d2a8");

struct CDirectoryStatePartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDirectoryStatePartG &value) __asm__("FUN_086b6f48");
CValueStream &operator>>(CValueStream &stream, CDirectoryStatePartG &value) __asm__("FUN_0872d2c6");

struct CSPHSwdlSelectionRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSwdlSelectionRequestField &value) __asm__("FUN_0872e030");
CValueStream &operator>>(CValueStream &stream, CSPHSwdlSelectionRequestField &value) __asm__("FUN_086b6ed0");

struct CDeviceStateField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStateField &value) __asm__("FUN_08736c50");
CValueStream &operator>>(CValueStream &stream, CDeviceStateField &value) __asm__("FUN_08736ca0");

struct CDeviceStatePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartA &value) __asm__("FUN_08733ff2");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartA &value) __asm__("FUN_08733fd4");

struct CDeviceStatePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartB &value) __asm__("FUN_08736cf0");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartB &value) __asm__("FUN_08736d24");

struct CDeviceStatePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartC &value) __asm__("FUN_08736d58");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartC &value) __asm__("FUN_08736d8c");

struct CDeviceStatePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartD &value) __asm__("FUN_08736fe0");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartD &value) __asm__("FUN_0873702c");

struct CDeviceStatePartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartE &value) __asm__("FUN_08736dc0");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartE &value) __asm__("FUN_08736e00");

struct CDeviceStatePartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartF &value) __asm__("FUN_0873402e");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartF &value) __asm__("FUN_08734010");

struct CDeviceStatePartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartG &value) __asm__("FUN_08736e40");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartG &value) __asm__("FUN_08736ed0");

struct CDeviceStatePartH {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08734554");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08734ad8");
    char m_data;
};

struct CDeviceStatePartI {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_087345bc");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08734bf0");
    char m_data;
};

struct CDeviceStatePartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartJ &value) __asm__("FUN_0873406a");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartJ &value) __asm__("FUN_0873404c");

struct CDeviceStatePartK {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartK &value) __asm__("FUN_087340a6");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartK &value) __asm__("FUN_08734088");

struct CDeviceStatePartL {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartL &value) __asm__("FUN_087340e2");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartL &value) __asm__("FUN_087340c4");

struct CDeviceStatePartM {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartM &value) __asm__("FUN_0873415a");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartM &value) __asm__("FUN_0873413c");

struct CDeviceStatePartN {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartN &value) __asm__("FUN_08737104");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartN &value) __asm__("FUN_08737180");

struct CDeviceStatePartO {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartO &value) __asm__("FUN_08736f60");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartO &value) __asm__("FUN_08736fa0");

struct CDeviceStatePartP {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartP &value) __asm__("FUN_0873424a");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartP &value) __asm__("FUN_0873422c");

struct CDeviceStatePartQ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartQ &value) __asm__("FUN_0873420e");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartQ &value) __asm__("FUN_087341f0");

struct CDeviceStatePartR {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08734624");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08734d34");
    char m_data;
};

struct CDeviceStatePartS {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartS &value) __asm__("FUN_0873411e");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartS &value) __asm__("FUN_08734100");

struct CDeviceStatePartT {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0873468c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08734e4c");
    char m_data;
};

struct CDeviceStatePartU {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_087346f4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08734f90");
    char m_data;
};

struct CDeviceStatePartV {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0873475c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_087350a4");
    char m_data;
};

struct CDeviceStatePartW {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartW &value) __asm__("FUN_08734196");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartW &value) __asm__("FUN_08734178");

struct CDeviceStatePartX {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDeviceStatePartX &value) __asm__("FUN_087341d2");
CValueStream &operator>>(CValueStream &stream, CDeviceStatePartX &value) __asm__("FUN_087341b4");

struct CSPProfileManagerResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPProfileManagerResponseField &value) __asm__("FUN_091ce05a");
CValueStream &operator>>(CValueStream &stream, CSPProfileManagerResponseField &value) __asm__("FUN_091ce03c");

struct CSPProfileManagerResponsePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_091ce17c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_091ce284");
    char m_data;
};

struct CSPSwdlConfigRequestField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08609670");
    CValueStream &read(CValueStream &stream) __asm__("FUN_086097e8");
    char m_data;
};

struct CSPSwdlConfigResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPSwdlConfigResponseField &value) __asm__("FUN_08607d14");
CValueStream &operator>>(CValueStream &stream, CSPSwdlConfigResponseField &value) __asm__("FUN_08607d9c");

struct CSPSwdlDevCtrlRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPSwdlDevCtrlRequestField &value) __asm__("FUN_086b3a82");
CValueStream &operator>>(CValueStream &stream, CSPSwdlDevCtrlRequestField &value) __asm__("FUN_086b3a64");

struct CSPSwdlDevCtrlRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPSwdlDevCtrlRequestPartA &value) __asm__("FUN_086b3adc");
CValueStream &operator>>(CValueStream &stream, CSPSwdlDevCtrlRequestPartA &value) __asm__("FUN_086b3abe");

struct CSwdlDevCtrlDataField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSwdlDevCtrlDataField &value) __asm__("FUN_086b3aa0");
CValueStream &operator>>(CValueStream &stream, CSwdlDevCtrlDataField &value) __asm__("FUN_086c3f58");

struct CSwdlDevCtrlDataPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSwdlDevCtrlDataPartA &value) __asm__("FUN_086b3afa");
CValueStream &operator>>(CValueStream &stream, CSwdlDevCtrlDataPartA &value) __asm__("FUN_086c3f76");

struct hbDirectoryResultReadValue085cc7ccField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const hbDirectoryResultReadValue085cc7ccField &value) __asm__("FUN_085d01d0");

struct CHBByteBuffer {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0808c5b4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0808c4d8");
    char m_data;
};

struct hbDirectoryResultWriteValue085cc7ccField {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, hbDirectoryResultWriteValue085cc7ccField &value) __asm__("FUN_085d010c");

struct CSPHOnOffResponse {
    CSPHOnOffResponseField m_0;
    char m_pad1[15];
    CSPHOnOffResponseField m_16;
    char m_pad17[15];
    CSPHOnOffResponsePartA m_32;
    char m_pad33[3];
    CTunerEntry m_36;
    char m_pad37[15];
    CTunerEntry m_52;
    char m_pad53[15];
    unsigned m_68;
    unsigned m_72;
};

struct CSPHPersistenceRequest {
    long m_0;
    CHBFlagWord m_4;
    char m_pad5[7];
    long m_12;
    CTunerEntry m_16;
    char m_pad17[15];
    CHBString m_32;
    CHBStringList m_36;
    char m_pad37[15];
    long m_52;
    CHBStringList m_56;
    char m_pad57[15];
    CHBPairList m_72;
    char m_pad73[15];
    CSPHPersistenceRequestField m_88;
    char m_pad89[3];
    CSPHPersistenceRequestPartA m_92;
};

struct CSPHPersistenceResponse {
    CSPHPersistenceRequestPartA m_0;
    char m_pad1[3];
    long m_4;
    CHBFlagWord m_8;
    char m_pad9[7];
    CSPHPersistenceResponseField m_16;
    char m_pad17[3];
    long m_20;
    CTunerEntry m_24;
    char m_pad25[15];
    CHBString m_40;
    CHBStringList m_44;
    char m_pad45[15];
    CHBStringList m_60;
    char m_pad61[15];
    CHBPairList m_76;
    char m_pad77[15];
    CHBString m_92;
};

struct CSPHProfileManagerRequest {
    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBIntList m_12;
    char m_pad13[15];
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    unsigned m_48;
    unsigned m_52;
};

struct CDirectoryEntry {
    CHBString m_0;
    CHBPairList m_4;
    char m_pad5[15];
    CHBStringList m_20;
    char m_pad21[15];
    CHBPairList m_36;
    char m_pad37[15];
    CDirectoryEntryField m_52;
    char m_pad53[15];
    CHBPairList m_68;
    char m_pad69[15];
    unsigned char m_84;
    unsigned char m_85;
    char m_pad86[2];
    CHBStringList m_88;
    char m_pad89[15];
    CDirectoryEntryField m_104;
    char m_pad105[15];
    unsigned m_120;
    unsigned m_124;
    CHBIntList m_128;
    char m_pad129[15];
    CHBPairList m_144;
    char m_pad145[15];
    CDirectoryEntryPartA m_160;
    char m_pad161[3];
    int m_164;
    int m_168;
    int m_172;
    unsigned m_176;
    unsigned m_180;
    CHBString m_184;
    CHBString m_188;
    CHBString m_192;
    CHBString m_196;
};

struct CSPHSwdlDeviceInfoRequest {
    CSPHSwdlDeviceInfoRequestField m_0;
    char m_pad1[3];
    unsigned char m_4;
    unsigned char m_5;
    unsigned char m_6;
    char m_pad7[1];
    short m_8;
};

struct CDeviceEntry {
    CHBPairList m_0;
    char m_pad1[15];
    CHBStringList m_16;
    char m_pad17[15];
    short m_32;
    char m_pad34[2];
    unsigned m_36;
    CHBString m_40;
    CHBString m_44;
    unsigned m_48;
    CHBString m_52;
    long m_56;
    CHBStringList m_60;
    char m_pad61[15];
    unsigned m_76;
    short m_80;
    char m_pad82[2];
    CHBStringList m_84;
    char m_pad85[15];
    CHBStringList m_100;
    char m_pad101[15];
    CHBPairList m_116;
    char m_pad117[15];
    long m_132;
    CHBString m_136;
    CHBString m_140;
    CHBString m_144;
    CTmcStatusCode m_148;
    char m_pad149[3];
    long m_152;
};

struct CSPHSwdlProgressRequest {
    CHBString m_0;
    CSPHSwdlProgressRequestField m_4;
    char m_pad5[3];
    CHBString m_8;
    CSPHSwdlProgressRequestPartA m_12;
};

struct CSPHSwdlProgressResponse {
    CSPHSwdlProgressResponseField m_0;
    char m_pad1[7];
    CSPHSwdlProgressResponsePartA m_8;
    char m_pad9[19];
    CSPHSwdlProgressResponsePartB m_28;
    char m_pad29[3];
    CHBPairList m_32;
    char m_pad33[15];
    CSPHSwdlProgressResponsePartC m_48;
    char m_pad49[3];
    CHBPairList m_52;
    char m_pad53[15];
    long m_68;
    long m_72;
    unsigned char m_76;
    char m_pad77[3];
    CHBString m_80;
    CSPHSwdlProgressResponsePartC m_84;
    char m_pad85[3];
    CTmcStatusCode m_88;
    char m_pad89[3];
    CHBString m_92;
    CSPHSwdlProgressRequestField m_96;
    char m_pad97[3];
    CHBString m_100;
    CTmcStatusCode m_104;
    char m_pad105[3];
    long m_108;
    long m_112;
    CHBString m_116;
};

struct CDirectoryState {
    CDirectoryStateField m_0;
    char m_pad1[19];
    CHBStringList m_20;
    char m_pad21[15];
    CHBStringList m_36;
    char m_pad37[15];
    unsigned m_52;
    unsigned m_56;
    unsigned m_60;
    unsigned m_64;
    unsigned m_68;
    unsigned m_72;
    CDirectoryStatePartA m_76;
    char m_pad77[35];
    CHBString m_112;
    CDirectoryStatePartA m_116;
    char m_pad117[35];
    CTmcStatusCode m_152;
    char m_pad153[3];
    CHBStringList m_156;
    char m_pad157[15];
    CHBString m_172;
    CDirectoryStatePartB m_176;
    char m_pad177[3];
    CHBString m_180;
    CHBPairList m_184;
    char m_pad185[15];
    CDirectoryStatePartC m_200;
    char m_pad201[3];
    unsigned m_204;
    unsigned char m_208;
    char m_pad209[3];
    CHBPairList m_212;
    char m_pad213[15];
    CHBPairList m_228;
    char m_pad229[15];
    CDirectoryStatePartD m_244;
    char m_pad245[3];
    unsigned m_248;
    CHBString m_252;
    CDirectoryStatePartE m_256;
    char m_pad257[3];
    unsigned m_260;
    CHBString m_264;
    CDirectoryEntryField m_268;
    char m_pad269[15];
    unsigned m_284;
    long m_288;
    CDirectoryStatePartF m_292;
    char m_pad293[3];
    long m_296;
    unsigned m_300;
    CHBString m_304;
    long m_308;
    CDirectoryStatePartG m_312;
    char m_pad313[3];
    CHBFlagWord m_316;
    char m_pad317[7];
    CHBFlagWord m_324;
    char m_pad325[7];
    CHBFlagWord m_332;
};

struct CSPHSwdlSelectionRequest {
    unsigned m_0;
    unsigned m_4;
    CHBString m_8;
    CHBString m_12;
    CSPHSwdlSelectionRequestField m_16;
    char m_pad17[3];
    int m_20;
    unsigned m_24;
    unsigned char m_28;
    char m_pad29[3];
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CTunerEntry m_52;
    char m_pad53[15];
    CHBString m_68;
    CDirectoryEntryField m_72;
    char m_pad73[15];
    long m_88;
    int m_92;
    long m_96;
};

struct CDeviceState {
    CDeviceStateField m_0;
    char m_pad1[15];
    CDeviceStatePartA m_16;
    char m_pad17[3];
    CDeviceStatePartB m_20;
    char m_pad21[7];
    CDeviceStatePartC m_28;
    char m_pad29[7];
    long m_36;
    CDeviceStatePartD m_40;
    char m_pad41[15];
    CDeviceStatePartE m_56;
    char m_pad57[11];
    CDeviceStatePartF m_68;
    char m_pad69[3];
    CDeviceStatePartG m_72;
    char m_pad73[39];
    CDeviceStatePartH m_112;
    char m_pad113[43];
    CDeviceStatePartI m_156;
    char m_pad157[19];
    CDeviceStatePartJ m_176;
    char m_pad177[3];
    CDeviceStatePartK m_180;
    char m_pad181[3];
    CDeviceStatePartL m_184;
    char m_pad185[3];
    CDeviceStatePartM m_188;
    char m_pad189[3];
    CDeviceStatePartN m_192;
    char m_pad193[87];
    CDeviceStatePartO m_280;
    char m_pad281[11];
    CDeviceStatePartP m_292;
    char m_pad293[3];
    long m_296;
    CHBPairList m_300;
    char m_pad301[15];
    unsigned m_316;
    CDeviceStatePartQ m_320;
    char m_pad321[3];
    CDeviceStatePartR m_324;
    char m_pad325[23];
    CDeviceStatePartN m_348;
    char m_pad349[87];
    CDeviceStatePartS m_436;
    char m_pad437[3];
    CDeviceStatePartT m_440;
    char m_pad441[19];
    CDeviceStatePartU m_460;
    char m_pad461[27];
    CDeviceStatePartV m_488;
    char m_pad489[23];
    CDeviceStatePartW m_512;
    char m_pad513[3];
    CDeviceStatePartX m_516;
    char m_pad517[3];
    CHBPairList m_520;
};

struct CSPProfileManagerResponse {
    unsigned m_0;
    CSPProfileManagerResponseField m_4;
    char m_pad5[3];
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    CSPProfileManagerResponsePartA m_24;
};

struct CSPSwdlConfigRequest {
    CHBString m_0;
    int m_4;
    int m_8;
    int m_12;
    CHBPairList m_16;
    char m_pad17[15];
    CSPSwdlConfigRequestField m_32;
    char m_pad33[15];
    unsigned m_48;
};

struct CSPSwdlConfigResponse {
    CSPSwdlConfigResponseField m_0;
    char m_pad1[35];
    CHBString m_36;
    CSPSwdlConfigResponseField m_40;
    char m_pad41[35];
    CHBPairList m_76;
    char m_pad77[15];
    CHBIntList m_92;
    char m_pad93[15];
    CHBIntList m_108;
    char m_pad109[15];
    CHBIntList m_124;
};

struct CSPSwdlDevCtrlRequest {
    CSPSwdlDevCtrlRequestField m_0;
    char m_pad1[3];
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned char m_16;
    unsigned char m_17;
    unsigned char m_18;
    char m_pad19[1];
    short m_20;
    char m_pad22[2];
    unsigned m_24;
    unsigned m_28;
    CSPSwdlDevCtrlRequestPartA m_32;
    char m_pad33[3];
    unsigned m_36;
};

struct CSwdlDevCtrlData {
    CSPSwdlDevCtrlRequestField m_0;
    char m_pad1[3];
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    CHBPairList m_16;
    char m_pad17[15];
    CHBPairList m_32;
    char m_pad33[15];
    unsigned m_48;
    unsigned m_52;
    CSwdlDevCtrlDataField m_56;
    char m_pad57[3];
    unsigned m_60;
    unsigned m_64;
    CHBPairList m_68;
    char m_pad69[15];
    CHBPairList m_84;
    char m_pad85[15];
    CDirectoryEntryField m_100;
    char m_pad101[15];
    unsigned char m_116;
    char m_pad117[3];
    unsigned m_120;
    unsigned char m_124;
    char m_pad125[3];
    CHBIntList m_128;
    char m_pad129[15];
    CHBPairList m_144;
    char m_pad145[15];
    unsigned m_160;
    short m_164;
    char m_pad166[2];
    CHBString m_168;
    short m_172;
    char m_pad174[2];
    CHBString m_176;
    CSPSwdlDevCtrlRequestPartA m_180;
    char m_pad181[3];
    CSwdlDevCtrlDataPartA m_184;
    char m_pad185[3];
    CHBIntList m_188;
    char m_pad189[15];
    CHBIntList m_204;
};

struct hbDirectoryResultReadValue085cc7cc {
    hbDirectoryResultReadValue085cc7ccField m_0;
    char m_pad1[103];
    CHBByteBuffer m_104;
};

struct hbDirectoryResultWriteValue085cc7cc {
    hbDirectoryResultWriteValue085cc7ccField m_0;
    char m_pad1[103];
    CHBByteBuffer m_104;
};

struct CSwdlComStructA {
    CHBString m_0;
    CHBPairList m_4;
    char m_pad5[15];
    CHBPairList m_20;
};

CValueStream &operator<<(CValueStream &stream, const CSPHOnOffResponse &value) __asm__("FUN_087693c8");
CValueStream &operator>>(CValueStream &stream, CSPHOnOffResponse &value) __asm__("FUN_08769570");
CValueStream &operator<<(CValueStream &stream, const CSPHPersistenceRequest &value) __asm__("FUN_0871adf4");
CValueStream &operator>>(CValueStream &stream, CSPHPersistenceRequest &value) __asm__("FUN_0871aed0");
CValueStream &operator<<(CValueStream &stream, const CSPHPersistenceResponse &value) __asm__("FUN_0871a79c");
CValueStream &operator>>(CValueStream &stream, CSPHPersistenceResponse &value) __asm__("FUN_0871a9d0");
CValueStream &operator<<(CValueStream &stream, const CSPHProfileManagerRequest &value) __asm__("FUN_091a17ec");
CValueStream &operator>>(CValueStream &stream, CSPHProfileManagerRequest &value) __asm__("FUN_091a18b0");
CValueStream &operator<<(CValueStream &stream, const CDirectoryEntry &value) __asm__("FUN_08721f50");
CValueStream &operator>>(CValueStream &stream, CDirectoryEntry &value) __asm__("FUN_08722308");
CValueStream &operator<<(CValueStream &stream, const CSPHSwdlDeviceInfoRequest &value) __asm__("FUN_08722708");
CValueStream &operator>>(CValueStream &stream, CSPHSwdlDeviceInfoRequest &value) __asm__("FUN_08722698");
CValueStream &operator<<(CValueStream &stream, const CDeviceEntry &value) __asm__("FUN_08724a18");
CValueStream &operator>>(CValueStream &stream, CDeviceEntry &value) __asm__("FUN_08724d48");
CValueStream &operator<<(CValueStream &stream, const CSPHSwdlProgressRequest &value) __asm__("FUN_08727e5c");
CValueStream &operator>>(CValueStream &stream, CSPHSwdlProgressRequest &value) __asm__("FUN_08727de8");
CValueStream &operator<<(CValueStream &stream, const CSPHSwdlProgressResponse &value) __asm__("FUN_087276b0");
CValueStream &operator>>(CValueStream &stream, CSPHSwdlProgressResponse &value) __asm__("FUN_0872791c");
CValueStream &operator<<(CValueStream &stream, const CDirectoryState &value) __asm__("FUN_0872d534");
CValueStream &operator>>(CValueStream &stream, CDirectoryState &value) __asm__("FUN_0872d8f4");
CValueStream &operator<<(CValueStream &stream, const CSPHSwdlSelectionRequest &value) __asm__("FUN_0872e1d0");
CValueStream &operator>>(CValueStream &stream, CSPHSwdlSelectionRequest &value) __asm__("FUN_0872e2f0");
CValueStream &operator<<(CValueStream &stream, const CDeviceState &value) __asm__("FUN_087347c4");
CValueStream &operator>>(CValueStream &stream, CDeviceState &value) __asm__("FUN_08735118");
CValueStream &operator<<(CValueStream &stream, const CSPProfileManagerResponse &value) __asm__("FUN_091ce1e4");
CValueStream &operator>>(CValueStream &stream, CSPProfileManagerResponse &value) __asm__("FUN_091ce2f8");
CValueStream &operator<<(CValueStream &stream, const CSPSwdlConfigRequest &value) __asm__("FUN_086096d4");
CValueStream &operator>>(CValueStream &stream, CSPSwdlConfigRequest &value) __asm__("FUN_0860985c");
CValueStream &operator<<(CValueStream &stream, const CSPSwdlConfigResponse &value) __asm__("FUN_086090cc");
CValueStream &operator>>(CValueStream &stream, CSPSwdlConfigResponse &value) __asm__("FUN_086092b4");
CValueStream &operator<<(CValueStream &stream, const CSPSwdlDevCtrlRequest &value) __asm__("FUN_086c495c");
CValueStream &operator>>(CValueStream &stream, CSPSwdlDevCtrlRequest &value) __asm__("FUN_086c48a4");
CValueStream &operator<<(CValueStream &stream, const CSwdlDevCtrlData &value) __asm__("FUN_086c4178");
CValueStream &operator>>(CValueStream &stream, CSwdlDevCtrlData &value) __asm__("FUN_086c4528");
CValueStream &operator<<(CValueStream &stream, const hbDirectoryResultReadValue085cc7cc &value) __asm__("FUN_085cc800");
CValueStream &operator>>(CValueStream &stream, hbDirectoryResultWriteValue085cc7cc &value) __asm__("FUN_085cc7cc");
CValueStream &operator<<(CValueStream &stream, const CSwdlComStructA &value) __asm__("FUN_087281d8");

CValueStream &operator<<(CValueStream &stream, const CSPHOnOffResponse &value)
{
    stream << value.m_0;
    stream << value.m_16;
    stream << value.m_32;
    value.m_36.write(stream);
    value.m_52.write(stream);
    stream << value.m_68;
    stream << value.m_72;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHOnOffResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_16;
    stream >> value.m_32;
    value.m_36.read(stream);
    value.m_52.read(stream);
    stream >> value.m_68;
    stream >> value.m_72;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHPersistenceRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_12;
    value.m_16.write(stream);
    stream << value.m_32;
    value.m_36.write(stream);
    stream << value.m_52;
    value.m_56.write(stream);
    value.m_72.write(stream);
    stream << value.m_88;
    stream << value.m_92;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHPersistenceRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_12;
    value.m_16.read(stream);
    stream >> value.m_32;
    value.m_36.read(stream);
    stream >> value.m_52;
    value.m_56.read(stream);
    value.m_72.read(stream);
    stream >> value.m_88;
    stream >> value.m_92;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHPersistenceResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_16;
    stream << value.m_20;
    value.m_24.write(stream);
    stream << value.m_40;
    value.m_44.write(stream);
    value.m_60.write(stream);
    value.m_76.write(stream);
    stream << value.m_92;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHPersistenceResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_16;
    stream >> value.m_20;
    value.m_24.read(stream);
    stream >> value.m_40;
    value.m_44.read(stream);
    value.m_60.read(stream);
    value.m_76.read(stream);
    stream >> value.m_92;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHProfileManagerRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_12.write(stream);
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHProfileManagerRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    value.m_12.read(stream);
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CDirectoryEntry &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    value.m_20.write(stream);
    value.m_36.write(stream);
    value.m_52.write(stream);
    value.m_68.write(stream);
    stream << value.m_84;
    stream << value.m_85;
    value.m_88.write(stream);
    value.m_104.write(stream);
    stream << value.m_120;
    stream << value.m_124;
    value.m_128.write(stream);
    value.m_144.write(stream);
    stream << value.m_160;
    stream << value.m_164;
    stream << value.m_168;
    stream << value.m_172;
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_188;
    stream << value.m_192;
    stream << value.m_196;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CDirectoryEntry &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    value.m_20.read(stream);
    value.m_36.read(stream);
    value.m_52.read(stream);
    value.m_68.read(stream);
    stream >> value.m_84;
    stream >> value.m_85;
    value.m_88.read(stream);
    value.m_104.read(stream);
    stream >> value.m_120;
    stream >> value.m_124;
    value.m_128.read(stream);
    value.m_144.read(stream);
    stream >> value.m_160;
    stream >> value.m_164;
    stream >> value.m_168;
    stream >> value.m_172;
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_184;
    stream >> value.m_188;
    stream >> value.m_192;
    stream >> value.m_196;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHSwdlDeviceInfoRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_5;
    stream << value.m_6;
    stream << value.m_8;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHSwdlDeviceInfoRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_5;
    stream >> value.m_6;
    stream >> value.m_8;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CDeviceEntry &value)
{
    value.m_0.write(stream);
    value.m_16.write(stream);
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    value.m_60.write(stream);
    stream << value.m_76;
    stream << value.m_80;
    value.m_84.write(stream);
    value.m_100.write(stream);
    value.m_116.write(stream);
    stream << value.m_132;
    stream << value.m_136;
    stream << value.m_140;
    stream << value.m_144;
    stream << value.m_148;
    stream << value.m_152;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CDeviceEntry &value)
{
    value.m_0.read(stream);
    value.m_16.read(stream);
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    value.m_60.read(stream);
    stream >> value.m_76;
    stream >> value.m_80;
    value.m_84.read(stream);
    value.m_100.read(stream);
    value.m_116.read(stream);
    stream >> value.m_132;
    stream >> value.m_136;
    stream >> value.m_140;
    stream >> value.m_144;
    stream >> value.m_148;
    stream >> value.m_152;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHSwdlProgressRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHSwdlProgressRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHSwdlProgressResponse &value)
{
    stream << value.m_0;
    value.m_8.write(stream);
    stream << value.m_28;
    value.m_32.write(stream);
    stream << value.m_48;
    value.m_52.write(stream);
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
    stream << value.m_108;
    stream << value.m_112;
    stream << value.m_116;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHSwdlProgressResponse &value)
{
    stream >> value.m_0;
    value.m_8.read(stream);
    stream >> value.m_28;
    value.m_32.read(stream);
    stream >> value.m_48;
    value.m_52.read(stream);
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
    stream >> value.m_108;
    stream >> value.m_112;
    stream >> value.m_116;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CDirectoryState &value)
{
    value.m_0.write(stream);
    value.m_20.write(stream);
    value.m_36.write(stream);
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_112;
    stream << value.m_116;
    stream << value.m_152;
    value.m_156.write(stream);
    stream << value.m_172;
    stream << value.m_176;
    stream << value.m_180;
    value.m_184.write(stream);
    stream << value.m_200;
    stream << value.m_204;
    stream << value.m_208;
    value.m_212.write(stream);
    value.m_228.write(stream);
    stream << value.m_244;
    stream << value.m_248;
    stream << value.m_252;
    stream << value.m_256;
    stream << value.m_260;
    stream << value.m_264;
    value.m_268.write(stream);
    stream << value.m_284;
    stream << value.m_288;
    stream << value.m_292;
    stream << value.m_296;
    stream << value.m_300;
    stream << value.m_304;
    stream << value.m_308;
    stream << value.m_312;
    stream << value.m_316;
    stream << value.m_324;
    stream << value.m_332;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CDirectoryState &value)
{
    value.m_0.read(stream);
    value.m_20.read(stream);
    value.m_36.read(stream);
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_112;
    stream >> value.m_116;
    stream >> value.m_152;
    value.m_156.read(stream);
    stream >> value.m_172;
    stream >> value.m_176;
    stream >> value.m_180;
    value.m_184.read(stream);
    stream >> value.m_200;
    stream >> value.m_204;
    stream >> value.m_208;
    value.m_212.read(stream);
    value.m_228.read(stream);
    stream >> value.m_244;
    stream >> value.m_248;
    stream >> value.m_252;
    stream >> value.m_256;
    stream >> value.m_260;
    stream >> value.m_264;
    value.m_268.read(stream);
    stream >> value.m_284;
    stream >> value.m_288;
    stream >> value.m_292;
    stream >> value.m_296;
    stream >> value.m_300;
    stream >> value.m_304;
    stream >> value.m_308;
    stream >> value.m_312;
    stream >> value.m_316;
    stream >> value.m_324;
    stream >> value.m_332;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHSwdlSelectionRequest &value)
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
    value.m_52.write(stream);
    stream << value.m_68;
    value.m_72.write(stream);
    stream << value.m_88;
    stream << value.m_92;
    stream << value.m_96;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHSwdlSelectionRequest &value)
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
    value.m_52.read(stream);
    stream >> value.m_68;
    value.m_72.read(stream);
    stream >> value.m_88;
    stream >> value.m_92;
    stream >> value.m_96;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CDeviceState &value)
{
    stream << value.m_0;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_28;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_56;
    stream << value.m_68;
    stream << value.m_72;
    value.m_112.write(stream);
    value.m_156.write(stream);
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_188;
    stream << value.m_192;
    stream << value.m_280;
    stream << value.m_292;
    stream << value.m_296;
    value.m_300.write(stream);
    stream << value.m_316;
    stream << value.m_320;
    value.m_324.write(stream);
    stream << value.m_348;
    stream << value.m_436;
    value.m_440.write(stream);
    value.m_460.write(stream);
    value.m_488.write(stream);
    stream << value.m_512;
    stream << value.m_516;
    value.m_520.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CDeviceState &value)
{
    stream >> value.m_0;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_28;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_56;
    stream >> value.m_68;
    stream >> value.m_72;
    value.m_112.read(stream);
    value.m_156.read(stream);
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_184;
    stream >> value.m_188;
    stream >> value.m_192;
    stream >> value.m_280;
    stream >> value.m_292;
    stream >> value.m_296;
    value.m_300.read(stream);
    stream >> value.m_316;
    stream >> value.m_320;
    value.m_324.read(stream);
    stream >> value.m_348;
    stream >> value.m_436;
    value.m_440.read(stream);
    value.m_460.read(stream);
    value.m_488.read(stream);
    stream >> value.m_512;
    stream >> value.m_516;
    value.m_520.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPProfileManagerResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    value.m_24.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPProfileManagerResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    value.m_24.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPSwdlConfigRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    value.m_16.write(stream);
    value.m_32.write(stream);
    stream << value.m_48;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPSwdlConfigRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    value.m_16.read(stream);
    value.m_32.read(stream);
    stream >> value.m_48;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPSwdlConfigResponse &value)
{
    stream << value.m_0;
    stream << value.m_36;
    stream << value.m_40;
    value.m_76.write(stream);
    value.m_92.write(stream);
    value.m_108.write(stream);
    value.m_124.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPSwdlConfigResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_36;
    stream >> value.m_40;
    value.m_76.read(stream);
    value.m_92.read(stream);
    value.m_108.read(stream);
    value.m_124.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPSwdlDevCtrlRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_17;
    stream << value.m_18;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPSwdlDevCtrlRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_17;
    stream >> value.m_18;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSwdlDevCtrlData &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    value.m_16.write(stream);
    value.m_32.write(stream);
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    value.m_68.write(stream);
    value.m_84.write(stream);
    value.m_100.write(stream);
    stream << value.m_116;
    stream << value.m_120;
    stream << value.m_124;
    value.m_128.write(stream);
    value.m_144.write(stream);
    stream << value.m_160;
    stream << value.m_164;
    stream << value.m_168;
    stream << value.m_172;
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_184;
    value.m_188.write(stream);
    value.m_204.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSwdlDevCtrlData &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    value.m_16.read(stream);
    value.m_32.read(stream);
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    value.m_68.read(stream);
    value.m_84.read(stream);
    value.m_100.read(stream);
    stream >> value.m_116;
    stream >> value.m_120;
    stream >> value.m_124;
    value.m_128.read(stream);
    value.m_144.read(stream);
    stream >> value.m_160;
    stream >> value.m_164;
    stream >> value.m_168;
    stream >> value.m_172;
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_184;
    value.m_188.read(stream);
    value.m_204.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const hbDirectoryResultReadValue085cc7cc &value)
{
    stream << value.m_0;
    value.m_104.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, hbDirectoryResultWriteValue085cc7cc &value)
{
    stream >> value.m_0;
    value.m_104.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSwdlComStructA &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    value.m_20.write(stream);
    return stream;
}
