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

struct CGNavRouteMemoryAttributesField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0817df90");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0817e22c");
    char m_data;
};

struct CGNavRouteMemoryAttributesPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CGNavRouteMemoryAttributesPartA &value) __asm__("FUN_0807d92c");
CValueStream &operator>>(CValueStream &stream, CGNavRouteMemoryAttributesPartA &value) __asm__("FUN_0807daf4");

struct CGNavRouteMemoryAttributesPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CGNavRouteMemoryAttributesPartB &value) __asm__("FUN_0817df36");
CValueStream &operator>>(CValueStream &stream, CGNavRouteMemoryAttributesPartB &value) __asm__("FUN_0817df18");

struct CGNavRouteMemoryAttributesPartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0817dff8");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0817e370");
    char m_data;
};

struct CGNavRouteMemoryAttributesPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CGNavRouteMemoryAttributesPartD &value) __asm__("FUN_081090ea");
CValueStream &operator>>(CValueStream &stream, CGNavRouteMemoryAttributesPartD &value) __asm__("FUN_081090cc");

struct CGNavRouteMemoryAttributesPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CGNavRouteMemoryAttributesPartE &value) __asm__("FUN_0833f2cc");
CValueStream &operator>>(CValueStream &stream, CGNavRouteMemoryAttributesPartE &value) __asm__("FUN_0833f22c");

struct CHBFlagWord {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBFlagWord &value) __asm__("FUN_08158a72");
CValueStream &operator>>(CValueStream &stream, CHBFlagWord &value) __asm__("FUN_08158a54");

struct CGNavRouteMemoryAttributesPartF {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0817e060");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0817e634");
    char m_data;
};

struct CHBIntList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080ec7f4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080ec98c");
    char m_data;
};

struct CSGRouteTreeExtensionResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGRouteTreeExtensionResponseField &value) __asm__("FUN_0815d1ce");
CValueStream &operator>>(CValueStream &stream, CSGRouteTreeExtensionResponseField &value) __asm__("FUN_0815d1b0");

struct CSGRouteTreeExtensionResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGRouteTreeExtensionResponsePartA &value) __asm__("FUN_0815d20a");
CValueStream &operator>>(CValueStream &stream, CSGRouteTreeExtensionResponsePartA &value) __asm__("FUN_0815d1ec");

struct CSGRouteTreeExtensionResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGRouteTreeExtensionResponsePartB &value) __asm__("FUN_08d66ed8");
CValueStream &operator>>(CValueStream &stream, CSGRouteTreeExtensionResponsePartB &value) __asm__("FUN_08d66f0c");

struct CSGRouteTreeExtensionResponsePartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0818045c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08180740");
    char m_data;
};

struct CSGRouteTreeExtensionResponsePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGRouteTreeExtensionResponsePartD &value) __asm__("FUN_0818030a");
CValueStream &operator>>(CValueStream &stream, CSGRouteTreeExtensionResponsePartD &value) __asm__("FUN_081802ec");

struct CSGSNavRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavRequestField &value) __asm__("FUN_08344ab0");
CValueStream &operator>>(CValueStream &stream, CSGSNavRequestField &value) __asm__("FUN_08344a24");

struct CSGSNavRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavRequestPartA &value) __asm__("FUN_08dd1656");
CValueStream &operator>>(CValueStream &stream, CSGSNavRequestPartA &value) __asm__("FUN_08dd1638");

struct CSGSNavRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavRequestPartB &value) __asm__("FUN_08dd1566");
CValueStream &operator>>(CValueStream &stream, CSGSNavRequestPartB &value) __asm__("FUN_08dd1548");

struct CSGSNavRequestPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavRequestPartC &value) __asm__("FUN_08dd15a2");
CValueStream &operator>>(CValueStream &stream, CSGSNavRequestPartC &value) __asm__("FUN_08dd1584");

struct CSGSNavRequestPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavRequestPartD &value) __asm__("FUN_085d0422");
CValueStream &operator>>(CValueStream &stream, CSGSNavRequestPartD &value) __asm__("FUN_085d0404");

struct CHBPairList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0806c720");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0806c67c");
    char m_data;
};

struct CSGSNavRequestPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavRequestPartE &value) __asm__("FUN_08dd15de");
CValueStream &operator>>(CValueStream &stream, CSGSNavRequestPartE &value) __asm__("FUN_08dd15c0");

struct CSGSNavRequestPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavRequestPartF &value) __asm__("FUN_08dd161a");
CValueStream &operator>>(CValueStream &stream, CSGSNavRequestPartF &value) __asm__("FUN_08dd15fc");

struct CSGSNavRequestPartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavRequestPartG &value) __asm__("FUN_08dd1920");
CValueStream &operator>>(CValueStream &stream, CSGSNavRequestPartG &value) __asm__("FUN_08dd1bd4");

struct CSGSNavResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavResponseField &value) __asm__("FUN_08dd0c0a");
CValueStream &operator>>(CValueStream &stream, CSGSNavResponseField &value) __asm__("FUN_08dd0bec");

struct CSGSNavResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavResponsePartA &value) __asm__("FUN_08dd0cfa");
CValueStream &operator>>(CValueStream &stream, CSGSNavResponsePartA &value) __asm__("FUN_08dd0cdc");

struct CSGSNavResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavResponsePartB &value) __asm__("FUN_08dd0d72");
CValueStream &operator>>(CValueStream &stream, CSGSNavResponsePartB &value) __asm__("FUN_08dd0d54");

struct CSGSNavResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavResponsePartC &value) __asm__("FUN_08108e12");
CValueStream &operator>>(CValueStream &stream, CSGSNavResponsePartC &value) __asm__("FUN_08108df4");

struct CSGSNavResponsePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavResponsePartD &value) __asm__("FUN_08dd0c46");
CValueStream &operator>>(CValueStream &stream, CSGSNavResponsePartD &value) __asm__("FUN_08dd0c28");

struct CSGSNavResponsePartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavResponsePartE &value) __asm__("FUN_08dd0cbe");
CValueStream &operator>>(CValueStream &stream, CSGSNavResponsePartE &value) __asm__("FUN_08dd0ca0");

struct CSGSNavResponsePartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavResponsePartF &value) __asm__("FUN_08dd0c82");
CValueStream &operator>>(CValueStream &stream, CSGSNavResponsePartF &value) __asm__("FUN_08dd0c64");

struct CSGSNavResponsePartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGSNavResponsePartG &value) __asm__("FUN_08dd0d36");
CValueStream &operator>>(CValueStream &stream, CSGSNavResponsePartG &value) __asm__("FUN_08dd0d18");

struct CSNCNavLocationInputSNCNavLocationInputDataField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSNCNavLocationInputSNCNavLocationInputDataField &value) __asm__("FUN_081d7d68");

struct CSNCNavLocationInputSNCNavLocationInputDataPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSNCNavLocationInputSNCNavLocationInputDataPartA &value) __asm__("FUN_081cd532");

struct CSNCNavLocationInputSNCNavLocationInputDataPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSNCNavLocationInputSNCNavLocationInputDataPartB &value) __asm__("FUN_08e3b1d0");

struct CSNCNavLocationInputSNCNavLocationInputDataPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSNCNavLocationInputSNCNavLocationInputDataPartC &value) __asm__("FUN_08e3a5b4");

struct CSNCNavLocationInputSNCNavLocationInputDataPartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0808c4d8");
    char m_data;
};

struct CSNCNavLocationInputSNCNavLocationInputDataPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSNCNavLocationInputSNCNavLocationInputDataPartE &value) __asm__("FUN_08e3a570");

struct CSNCNavLocationInputRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSNCNavLocationInputRequestField &value) __asm__("FUN_081cd532");
CValueStream &operator>>(CValueStream &stream, CSNCNavLocationInputRequestField &value) __asm__("FUN_081cd514");

struct CSNCNavLocationInputRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSNCNavLocationInputRequestPartA &value) __asm__("FUN_08e3a5b4");
CValueStream &operator>>(CValueStream &stream, CSNCNavLocationInputRequestPartA &value) __asm__("FUN_08e3b0d4");

struct CSNCNavMapRouteDisplayRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSNCNavMapRouteDisplayRequestField &value) __asm__("FUN_081b0660");
CValueStream &operator>>(CValueStream &stream, CSNCNavMapRouteDisplayRequestField &value) __asm__("FUN_081b06c8");

struct CSNCNavMapRouteDisplayRequestPartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0808c4d8");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0808c5b4");
    char m_data;
};

struct CSNCSDTPResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSNCSDTPResponseField &value) __asm__("FUN_08e4c61a");
CValueStream &operator>>(CValueStream &stream, CSNCSDTPResponseField &value) __asm__("FUN_08e4c5fc");

struct CSNCSDTPResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSNCSDTPResponsePartA &value) __asm__("FUN_08e4b01c");
CValueStream &operator>>(CValueStream &stream, CSNCSDTPResponsePartA &value) __asm__("FUN_08e4b050");

struct CSNCSDTPResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSNCSDTPResponsePartB &value) __asm__("FUN_08e4b084");
CValueStream &operator>>(CValueStream &stream, CSNCSDTPResponsePartB &value) __asm__("FUN_08e4b0c4");

struct CSPHNavDiagInfoResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHNavDiagInfoResponseField &value) __asm__("FUN_09069bbe");
CValueStream &operator>>(CValueStream &stream, CSPHNavDiagInfoResponseField &value) __asm__("FUN_09069ba0");

struct CGNavMapAppStubSGMapAppPayloadField {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadField &value) __asm__("FUN_08168e40");

struct CGNavMapAppStubSGMapAppPayloadPartA {
    CValueStream &read(CValueStream &stream) __asm__("FUN_08169d54");
    char m_data;
};

struct CGNavMapAppStubSGMapAppPayloadPartB {
    CValueStream &read(CValueStream &stream) __asm__("FUN_08169e6c");
    char m_data;
};

struct CGNavMapAppStubSGMapAppPayloadPartC {
    CValueStream &read(CValueStream &stream) __asm__("FUN_08169498");
    char m_data;
};

struct CGNavMapAppStubSGMapAppPayloadPartD {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartD &value) __asm__("FUN_08168eb8");

struct CGNavMapAppStubSGMapAppPayloadPartE {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartE &value) __asm__("FUN_08168e7c");

struct CGNavMapAppStubSGMapAppPayloadPartF {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartF &value) __asm__("FUN_08168d8c");

struct CGNavMapAppStubSGMapAppPayloadPartG {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartG &value) __asm__("FUN_08d6684c");

struct CGNavMapAppStubSGMapAppPayloadPartH {
    CValueStream &read(CValueStream &stream) __asm__("FUN_0816957c");
    char m_data;
};

struct CGNavMapAppStubSGMapAppPayloadPartI {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartI &value) __asm__("FUN_08168dc8");

struct CGNavMapAppStubSGMapAppPayloadPartJ {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartJ &value) __asm__("FUN_08d31be8");

struct CGNavMapAppStubSGMapAppPayloadPartK {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartK &value) __asm__("FUN_08d663c4");

struct CGNavMapAppStubSGMapAppPayloadPartL {
    CValueStream &read(CValueStream &stream) __asm__("FUN_08169ee0");
    char m_data;
};

struct CGNavMapAppStubSGMapAppPayloadPartM {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartM &value) __asm__("FUN_08d6688c");

struct CGNavMapAppStubSGMapAppPayloadPartN {
    CValueStream &read(CValueStream &stream) __asm__("FUN_08169f54");
    char m_data;
};

struct CGNavMapAppStubSGMapAppPayloadPartO {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartO &value) __asm__("FUN_08d684ac");

struct CGNavMapAppStubSGMapAppPayloadPartP {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartP &value) __asm__("FUN_08168f30");

struct CGNavMapAppStubSGMapAppPayloadPartQ {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartQ &value) __asm__("FUN_08168f6c");

struct CGNavMapAppStubSGMapAppPayloadPartR {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartR &value) __asm__("FUN_08168d50");

struct CGNavMapAppStubSGMapAppPayloadPartS {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartS &value) __asm__("FUN_08d673b8");

struct CGNavMapAppStubSGMapAppPayloadPartT {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartT &value) __asm__("FUN_08d31660");

struct CGNavMapAppStubSGMapAppPayloadPartU {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartU &value) __asm__("FUN_08168e04");

struct CGNavMapAppStubSGMapAppPayloadPartV {
    CValueStream &read(CValueStream &stream) __asm__("FUN_0816a098");
    char m_data;
};

struct CGNavMapAppStubSGMapAppPayloadPartW {
    CValueStream &read(CValueStream &stream) __asm__("FUN_0816a1ac");
    char m_data;
};

struct CGNavMapAppStubSGMapAppPayloadPartX {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartX &value) __asm__("FUN_08344a24");

struct CGNavMapAppStubSGMapAppPayloadPartY {
    CValueStream &read(CValueStream &stream) __asm__("FUN_08169640");
    char m_data;
};

struct CGNavMapAppStubSGMapAppPayloadPartZ {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayloadPartZ &value) __asm__("FUN_0810f3d8");

struct CNavMemoryInfoField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08335814");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0833598c");
    char m_data;
};

struct CNavRequestLocationField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CNavRequestLocationField &value) __asm__("FUN_083406c4");
CValueStream &operator>>(CValueStream &stream, CNavRequestLocationField &value) __asm__("FUN_08340694");

struct CNavRequestLocationPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CNavRequestLocationPartA &value) __asm__("FUN_0833fdec");
CValueStream &operator>>(CValueStream &stream, CNavRequestLocationPartA &value) __asm__("FUN_083400b4");

struct CNavRequestLocationPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CNavRequestLocationPartB &value) __asm__("FUN_083412bc");
CValueStream &operator>>(CValueStream &stream, CNavRequestLocationPartB &value) __asm__("FUN_083415cc");

struct SNavPayloadAreaDField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08109ed4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0810a8ac");
    char m_data;
};

struct SNavPayloadAreaGField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08341254");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08341558");
    char m_data;
};

struct SNavPayloadAreaJField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0833fd84");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08340040");
    char m_data;
};

struct SNavRequestAreaBField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0833f264");
    char m_data;
};

struct CSNCNavLocationInputDataSNCNavLocationInputDataField {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CSNCNavLocationInputDataSNCNavLocationInputDataField &value) __asm__("FUN_081d7db8");

struct CSNCNavLocationInputDataSNCNavLocationInputDataPartA {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CSNCNavLocationInputDataSNCNavLocationInputDataPartA &value) __asm__("FUN_081cd514");

struct CSNCNavLocationInputDataSNCNavLocationInputDataPartB {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CSNCNavLocationInputDataSNCNavLocationInputDataPartB &value) __asm__("FUN_08e3b478");

struct CSNCNavLocationInputDataSNCNavLocationInputDataPartC {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CSNCNavLocationInputDataSNCNavLocationInputDataPartC &value) __asm__("FUN_08e3b0d4");

struct CSNCNavLocationInputDataSNCNavLocationInputDataPartD {
    CValueStream &read(CValueStream &stream) __asm__("FUN_0808c5b4");
    char m_data;
};

struct CSNCNavLocationInputDataSNCNavLocationInputDataPartE {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CSNCNavLocationInputDataSNCNavLocationInputDataPartE &value) __asm__("FUN_08e3a590");

struct CNavRouteField {
    CValueStream &read(CValueStream &stream) __asm__("FUN_0833f1b8");
    char m_data;
};

struct CGNavRouteMemoryAttributes {
    int m_0;
    unsigned m_4;
    unsigned m_8;
    CGNavRouteMemoryAttributesField m_12;
    char m_pad13[59];
    int m_72;
    int m_76;
    int m_80;
    CGNavRouteMemoryAttributesPartA m_84;
    char m_pad85[23];
    CGNavRouteMemoryAttributesPartB m_108;
    char m_pad109[3];
    CGNavRouteMemoryAttributesPartC m_112;
    char m_pad113[43];
    CGNavRouteMemoryAttributesPartD m_156;
    char m_pad157[15];
    CGNavRouteMemoryAttributesPartE m_172;
    char m_pad173[135];
    long m_308;
    CHBString m_312;
    CHBFlagWord m_316;
    char m_pad317[7];
    CHBFlagWord m_324;
    char m_pad325[7];
    CHBFlagWord m_332;
    char m_pad333[7];
    long m_340;
    long m_344;
    CGNavRouteMemoryAttributesPartF m_348;
};

struct CSGNavRouteMemoryRequest {
    CGNavRouteMemoryAttributesPartE m_0;
    char m_pad1[135];
    long m_136;
    unsigned m_140;
    CHBString m_144;
    unsigned m_148;
    long m_152;
    int m_156;
    int m_160;
    CGNavRouteMemoryAttributesPartA m_164;
    char m_pad165[23];
    CHBIntList m_188;
    char m_pad189[15];
    CGNavRouteMemoryAttributesPartF m_204;
};

struct CSGRouteTreeExtensionResponse {
    CSGRouteTreeExtensionResponseField m_0;
    char m_pad1[3];
    CSGRouteTreeExtensionResponsePartA m_4;
    char m_pad5[3];
    unsigned m_8;
    long m_12;
    long m_16;
    CSGRouteTreeExtensionResponsePartB m_20;
    char m_pad21[735];
    int m_756;
    CSGRouteTreeExtensionResponsePartC m_760;
    char m_pad761[91];
    unsigned m_852;
    CSGRouteTreeExtensionResponsePartD m_856;
    char m_pad857[3];
    unsigned m_860;
    CSGRouteTreeExtensionResponseField m_864;
    char m_pad865[3];
    CSGRouteTreeExtensionResponsePartA m_868;
    char m_pad869[3];
    long m_872;
    long m_876;
    unsigned m_880;
    long m_884;
    long m_888;
};

struct CSGSNavRequest {
    CSGSNavRequestField m_0;
    char m_pad1[31];
    unsigned m_32;
    CHBString m_36;
    CSGSNavRequestPartA m_40;
    char m_pad41[3];
    int m_44;
    int m_48;
    CSGSNavRequestPartB m_52;
    char m_pad53[3];
    CSGSNavRequestPartC m_56;
    char m_pad57[3];
    unsigned m_60;
    CSGSNavRequestPartD m_64;
    char m_pad65[3];
    CHBString m_68;
    CHBString m_72;
    CHBString m_76;
    CHBString m_80;
    CHBString m_84;
    CHBString m_88;
    short m_92;
    char m_pad94[2];
    CHBString m_96;
    unsigned m_100;
    CHBString m_104;
    unsigned m_108;
    CHBString m_112;
    CHBPairList m_116;
    char m_pad117[15];
    CHBString m_132;
    CSGSNavRequestPartD m_136;
    char m_pad137[3];
    CHBString m_140;
    unsigned char m_144;
    char m_pad145[3];
    CSGSNavRequestPartE m_148;
    char m_pad149[3];
    CHBString m_152;
    CHBString m_156;
    CSGSNavRequestPartF m_160;
    char m_pad161[3];
    CSGSNavRequestPartG m_164;
};

struct CSGSNavResponse {
    unsigned m_0;
    CSGSNavResponseField m_4;
    char m_pad5[3];
    CSGSNavResponsePartA m_8;
    char m_pad9[3];
    CSGSNavResponsePartB m_12;
    char m_pad13[7];
    CSGSNavResponsePartC m_20;
    char m_pad21[3];
    CSGSNavRequestField m_24;
    char m_pad25[31];
    unsigned m_56;
    CHBPairList m_60;
    char m_pad61[15];
    CHBPairList m_76;
    char m_pad77[15];
    long m_92;
    CHBString m_96;
    CHBString m_100;
    CSGSNavResponsePartD m_104;
    char m_pad105[3];
    CSGSNavResponsePartE m_108;
    char m_pad109[3];
    CHBString m_112;
    CHBString m_116;
    CSGSNavResponsePartF m_120;
    char m_pad121[3];
    CHBString m_124;
    unsigned m_128;
    CHBString m_132;
    CSGSNavResponsePartG m_136;
    char m_pad137[3];
    unsigned m_140;
    CSGSNavResponseField m_144;
};

struct CSNCNavLocationInputSNCNavLocationInputData {
    long m_0;
    CSNCNavLocationInputSNCNavLocationInputDataField m_4;
    char m_pad5[31];
    CSNCNavLocationInputSNCNavLocationInputDataPartA m_36;
    char m_pad37[11];
    CHBString m_48;
    CSNCNavLocationInputSNCNavLocationInputDataPartB m_52;
    char m_pad53[31];
    CSNCNavLocationInputSNCNavLocationInputDataPartC m_84;
    char m_pad85[55];
    int m_140;
    unsigned m_144;
    unsigned char m_148;
    unsigned char m_149;
    char m_pad150[2];
    CHBPairList m_152;
    char m_pad153[15];
    CSNCNavLocationInputSNCNavLocationInputDataPartD m_168;
    char m_pad169[15];
    CHBString m_184;
    CHBString m_188;
    unsigned m_192;
    CSNCNavLocationInputSNCNavLocationInputDataPartC m_196;
    char m_pad197[55];
    unsigned char m_252;
    char m_pad253[3];
    CSNCNavLocationInputSNCNavLocationInputDataPartC m_256;
    char m_pad257[55];
    CSNCNavLocationInputSNCNavLocationInputDataPartD m_312;
    char m_pad313[15];
    int m_328;
    int m_332;
    int m_336;
    int m_340;
    unsigned char m_344;
    char m_pad345[3];
    CSNCNavLocationInputSNCNavLocationInputDataPartE m_348;
    char m_pad349[103];
    long m_452;
    long m_456;
    long m_460;
    CHBString m_464;
    CHBPairList m_468;
    char m_pad469[15];
    CHBPairList m_484;
};

struct CSNCNavLocationInputRequest {
    CSNCNavLocationInputRequestField m_0;
    char m_pad1[11];
    short m_12;
    char m_pad14[2];
    CSNCNavLocationInputRequestPartA m_16;
    char m_pad17[55];
    CSNCNavLocationInputRequestPartA m_72;
    char m_pad73[55];
    int m_128;
    unsigned char m_132;
    unsigned char m_133;
    unsigned char m_134;
    char m_pad135[1];
    int m_136;
    int m_140;
    int m_144;
    unsigned char m_148;
    unsigned char m_149;
    char m_pad150[2];
    int m_152;
    CSNCNavLocationInputRequestPartA m_156;
    char m_pad157[55];
    CSNCNavLocationInputRequestPartA m_212;
    char m_pad213[55];
    CHBString m_268;
    CHBString m_272;
    CHBString m_276;
    CHBString m_280;
    CHBPairList m_284;
    char m_pad285[15];
    CHBString m_300;
    CHBString m_304;
    CHBString m_308;
};

struct CSNCNavMapRouteDisplayRequest {
    CSNCNavLocationInputRequestField m_0;
    char m_pad1[11];
    CSNCNavMapRouteDisplayRequestField m_12;
    char m_pad13[19];
    long m_32;
    long m_36;
    unsigned char m_40;
    char m_pad41[3];
    CSNCNavMapRouteDisplayRequestPartA m_44;
    char m_pad45[15];
    unsigned char m_60;
    char m_pad61[3];
    CSNCNavMapRouteDisplayRequestField m_64;
};

struct CSNCSDTPRequest {
    unsigned m_0;
    short m_4;
    short m_6;
    CSNCNavMapRouteDisplayRequestPartA m_8;
    char m_pad9[15];
    CSNCNavMapRouteDisplayRequestPartA m_24;
    char m_pad25[15];
    short m_40;
    short m_42;
};

struct CSNCSDTPResponse {
    CSNCSDTPResponseField m_0;
    char m_pad1[3];
    CSNCSDTPResponsePartA m_4;
    char m_pad5[7];
    CSNCSDTPResponsePartB m_12;
    char m_pad13[27];
    short m_40;
    short m_42;
    CSNCNavMapRouteDisplayRequestPartA m_44;
    char m_pad45[15];
    long m_60;
};

struct CSPHNavDiagInfoResponse {
    CSPHNavDiagInfoResponseField m_0;
    char m_pad1[3];
    CSPHNavDiagInfoResponseField m_4;
    char m_pad5[3];
    CSNCNavMapRouteDisplayRequestPartA m_8;
    char m_pad9[15];
    int m_24;
};

struct CGNavMapAppStubSGMapAppPayload {
    unsigned m_0;
    unsigned char m_4;
    char m_pad5[3];
    CGNavMapAppStubSGMapAppPayloadField m_8;
    char m_pad9[3];
    unsigned m_12;
    CGNavMapAppStubSGMapAppPayloadPartA m_16;
    char m_pad17[19];
    CGNavMapAppStubSGMapAppPayloadPartB m_36;
    char m_pad37[27];
    CGNavMapAppStubSGMapAppPayloadPartC m_64;
    char m_pad65[15];
    CGNavMapAppStubSGMapAppPayloadPartC m_80;
    char m_pad81[15];
    CGNavMapAppStubSGMapAppPayloadPartD m_96;
    char m_pad97[3];
    CGNavMapAppStubSGMapAppPayloadPartE m_100;
    char m_pad101[3];
    CGNavMapAppStubSGMapAppPayloadPartF m_104;
    char m_pad105[3];
    CGNavMapAppStubSGMapAppPayloadPartG m_108;
    char m_pad109[15];
    CGNavMapAppStubSGMapAppPayloadPartH m_124;
    char m_pad125[15];
    long m_140;
    CGNavMapAppStubSGMapAppPayloadPartI m_144;
    char m_pad145[3];
    unsigned m_148;
    CGNavMapAppStubSGMapAppPayloadPartJ m_152;
    char m_pad153[7];
    CGNavMapAppStubSGMapAppPayloadPartK m_160;
    char m_pad161[7];
    short m_168;
    char m_pad170[2];
    unsigned m_172;
    CGNavMapAppStubSGMapAppPayloadPartL m_176;
    char m_pad177[19];
    CGNavMapAppStubSGMapAppPayloadPartM m_196;
    char m_pad197[167];
    unsigned m_364;
    CGNavMapAppStubSGMapAppPayloadPartN m_368;
    char m_pad369[19];
    CGNavMapAppStubSGMapAppPayloadPartN m_388;
    char m_pad389[19];
    unsigned m_408;
    CGNavMapAppStubSGMapAppPayloadPartO m_412;
    char m_pad413[87];
    CGNavMapAppStubSGMapAppPayloadPartP m_500;
    char m_pad501[3];
    CGNavMapAppStubSGMapAppPayloadPartQ m_504;
    char m_pad505[3];
    CGNavMapAppStubSGMapAppPayloadPartR m_508;
    char m_pad509[3];
    CGNavMapAppStubSGMapAppPayloadPartS m_512;
    char m_pad513[19];
    CGNavMapAppStubSGMapAppPayloadPartT m_532;
    char m_pad533[23];
    CGNavMapAppStubSGMapAppPayloadPartU m_556;
    char m_pad557[3];
    unsigned m_560;
    CGNavMapAppStubSGMapAppPayloadPartV m_564;
    char m_pad565[51];
    CGNavMapAppStubSGMapAppPayloadPartW m_616;
    char m_pad617[23];
    CGNavMapAppStubSGMapAppPayloadPartX m_640;
    char m_pad641[31];
    CGNavMapAppStubSGMapAppPayloadPartX m_672;
    char m_pad673[31];
    CGNavMapAppStubSGMapAppPayloadPartY m_704;
    char m_pad705[179];
    unsigned m_884;
    CHBIntList m_888;
    char m_pad889[15];
    CGNavMapAppStubSGMapAppPayloadPartZ m_904;
    char m_pad905[7];
    CGNavMapAppStubSGMapAppPayloadPartR m_912;
};

struct CNavMemoryInfo {
    long m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    unsigned char m_20;
    char m_pad21[3];
    CNavMemoryInfoField m_24;
};

struct CNavRequestLocation {
    long m_0;
    long m_4;
    unsigned m_8;
    CSNCNavMapRouteDisplayRequestField m_12;
    char m_pad13[19];
    CSNCNavMapRouteDisplayRequestField m_32;
    char m_pad33[19];
    int m_52;
    long m_56;
    long m_60;
    long m_64;
    long m_68;
    long m_72;
    long m_76;
    long m_80;
    CSGSNavRequestField m_84;
    char m_pad85[31];
    long m_116;
    long m_120;
    long m_124;
    long m_128;
    CNavRequestLocationField m_132;
    char m_pad133[7];
    CNavRequestLocationField m_140;
    char m_pad141[7];
    CNavRequestLocationField m_148;
    char m_pad149[7];
    CNavRequestLocationField m_156;
    char m_pad157[7];
    CNavRequestLocationField m_164;
    char m_pad165[7];
    CNavRequestLocationField m_172;
    char m_pad173[7];
    CHBString m_180;
    CHBString m_184;
    CHBString m_188;
    CNavRequestLocationPartA m_192;
    char m_pad193[23];
    CGNavRouteMemoryAttributesPartA m_216;
    char m_pad217[23];
    CNavRequestLocationPartB m_240;
    char m_pad241[23];
    int m_264;
    int m_268;
    long m_272;
    CNavMemoryInfoField m_276;
    char m_pad277[43];
    long m_320;
    int m_324;
    int m_328;
    int m_332;
    int m_336;
    CHBString m_340;
    int m_344;
    int m_348;
    int m_352;
    int m_356;
    CNavRequestLocationField m_360;
};

struct CNavRouteInfo {
    long m_0;
    long m_4;
    long m_8;
    long m_12;
    CHBPairList m_16;
};

struct SNavPayloadAreaD {
    SNavPayloadAreaDField m_0;
    char m_pad1[79];
    unsigned m_80;
    unsigned m_84;
};

struct SNavPayloadAreaG {
    SNavPayloadAreaGField m_0;
    char m_pad1[19];
    short m_20;
};

struct SNavPayloadAreaJ {
    SNavPayloadAreaJField m_0;
    char m_pad1[19];
    unsigned char m_20;
    unsigned char m_21;
};

struct SNavRequestAreaB {
    SNavRequestAreaBField m_0;
    char m_pad1[127];
    CHBString m_128;
};

struct CSNCNavLocationInputDataSNCNavLocationInputData {
    long m_0;
    CSNCNavLocationInputDataSNCNavLocationInputDataField m_4;
    char m_pad5[31];
    CSNCNavLocationInputDataSNCNavLocationInputDataPartA m_36;
    char m_pad37[11];
    CHBString m_48;
    CSNCNavLocationInputDataSNCNavLocationInputDataPartB m_52;
    char m_pad53[31];
    CSNCNavLocationInputDataSNCNavLocationInputDataPartC m_84;
    char m_pad85[55];
    int m_140;
    unsigned m_144;
    unsigned char m_148;
    unsigned char m_149;
    char m_pad150[2];
    CHBPairList m_152;
    char m_pad153[15];
    CSNCNavLocationInputDataSNCNavLocationInputDataPartD m_168;
    char m_pad169[15];
    CHBString m_184;
    CHBString m_188;
    unsigned m_192;
    CSNCNavLocationInputDataSNCNavLocationInputDataPartC m_196;
    char m_pad197[55];
    unsigned char m_252;
    char m_pad253[3];
    CSNCNavLocationInputDataSNCNavLocationInputDataPartC m_256;
    char m_pad257[55];
    CSNCNavLocationInputDataSNCNavLocationInputDataPartD m_312;
    char m_pad313[15];
    int m_328;
    int m_332;
    int m_336;
    int m_340;
    unsigned char m_344;
    char m_pad345[3];
    CSNCNavLocationInputDataSNCNavLocationInputDataPartE m_348;
    char m_pad349[103];
    long m_452;
    long m_456;
    long m_460;
    CHBString m_464;
    CHBPairList m_468;
    char m_pad469[15];
    CHBPairList m_484;
};

struct CNavRoute {
    CNavRouteField m_0;
    char m_pad1[127];
    CHBString m_128;
};

CValueStream &operator<<(CValueStream &stream, const CGNavRouteMemoryAttributes &value) __asm__("FUN_0817e0c8");
CValueStream &operator>>(CValueStream &stream, CGNavRouteMemoryAttributes &value) __asm__("FUN_0817e6ac");
CValueStream &operator<<(CValueStream &stream, const CSGNavRouteMemoryRequest &value) __asm__("FUN_0817ebf8");
CValueStream &operator>>(CValueStream &stream, CSGNavRouteMemoryRequest &value) __asm__("FUN_0817ee58");
CValueStream &operator<<(CValueStream &stream, const CSGRouteTreeExtensionResponse &value) __asm__("FUN_081804c4");
CValueStream &operator>>(CValueStream &stream, CSGRouteTreeExtensionResponse &value) __asm__("FUN_081807b4");
CValueStream &operator<<(CValueStream &stream, const CSGSNavRequest &value) __asm__("FUN_08dd1990");
CValueStream &operator>>(CValueStream &stream, CSGSNavRequest &value) __asm__("FUN_08dd1c44");
CValueStream &operator<<(CValueStream &stream, const CSGSNavResponse &value) __asm__("FUN_08dd0f20");
CValueStream &operator>>(CValueStream &stream, CSGSNavResponse &value) __asm__("FUN_08dd1230");
CValueStream &operator<<(CValueStream &stream, const CSNCNavLocationInputSNCNavLocationInputData &value) __asm__("FUN_081d957c");
CValueStream &operator<<(CValueStream &stream, const CSNCNavLocationInputRequest &value) __asm__("FUN_081da06c");
CValueStream &operator>>(CValueStream &stream, CSNCNavLocationInputRequest &value) __asm__("FUN_081da1fc");
CValueStream &operator<<(CValueStream &stream, const CSNCNavMapRouteDisplayRequest &value) __asm__("FUN_081db660");
CValueStream &operator>>(CValueStream &stream, CSNCNavMapRouteDisplayRequest &value) __asm__("FUN_081db710");
CValueStream &operator<<(CValueStream &stream, const CSNCSDTPRequest &value) __asm__("FUN_08e4cc94");
CValueStream &operator>>(CValueStream &stream, CSNCSDTPRequest &value) __asm__("FUN_08e4cd30");
CValueStream &operator<<(CValueStream &stream, const CSNCSDTPResponse &value) __asm__("FUN_08e4c77c");
CValueStream &operator>>(CValueStream &stream, CSNCSDTPResponse &value) __asm__("FUN_08e4c93c");
CValueStream &operator<<(CValueStream &stream, const CSPHNavDiagInfoResponse &value) __asm__("FUN_09069ce0");
CValueStream &operator>>(CValueStream &stream, CSPHNavDiagInfoResponse &value) __asm__("FUN_09069e24");
CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayload &value) __asm__("FUN_0816a220");
CValueStream &operator<<(CValueStream &stream, const CNavMemoryInfo &value) __asm__("FUN_0833587c");
CValueStream &operator>>(CValueStream &stream, CNavMemoryInfo &value) __asm__("FUN_08335a00");
CValueStream &operator<<(CValueStream &stream, const CNavRequestLocation &value) __asm__("FUN_0833b82c");
CValueStream &operator>>(CValueStream &stream, CNavRequestLocation &value) __asm__("FUN_0833bc50");
CValueStream &operator<<(CValueStream &stream, const CNavRouteInfo &value) __asm__("FUN_08335450");
CValueStream &operator>>(CValueStream &stream, CNavRouteInfo &value) __asm__("FUN_08335400");
CValueStream &operator<<(CValueStream &stream, const SNavPayloadAreaD &value) __asm__("FUN_08141eb0");
CValueStream &operator>>(CValueStream &stream, SNavPayloadAreaD &value) __asm__("FUN_08141e6c");
CValueStream &operator<<(CValueStream &stream, const SNavPayloadAreaG &value) __asm__("FUN_083412bc");
CValueStream &operator>>(CValueStream &stream, SNavPayloadAreaG &value) __asm__("FUN_083415cc");
CValueStream &operator<<(CValueStream &stream, const SNavPayloadAreaJ &value) __asm__("FUN_0833fdec");
CValueStream &operator>>(CValueStream &stream, SNavPayloadAreaJ &value) __asm__("FUN_083400b4");
CValueStream &operator<<(CValueStream &stream, const SNavRequestAreaB &value) __asm__("FUN_0833f2cc");
CValueStream &operator>>(CValueStream &stream, CSNCNavLocationInputDataSNCNavLocationInputData &value) __asm__("FUN_081d9790");
CValueStream &operator>>(CValueStream &stream, CNavRoute &value) __asm__("FUN_0833f22c");

CValueStream &operator<<(CValueStream &stream, const CGNavRouteMemoryAttributes &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_12.write(stream);
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_108;
    value.m_112.write(stream);
    stream << value.m_156;
    stream << value.m_172;
    stream << value.m_308;
    stream << value.m_312;
    stream << value.m_316;
    stream << value.m_324;
    stream << value.m_332;
    stream << value.m_340;
    stream << value.m_344;
    value.m_348.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CGNavRouteMemoryAttributes &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    value.m_12.read(stream);
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_108;
    value.m_112.read(stream);
    stream >> value.m_156;
    stream >> value.m_172;
    stream >> value.m_308;
    stream >> value.m_312;
    stream >> value.m_316;
    stream >> value.m_324;
    stream >> value.m_332;
    stream >> value.m_340;
    stream >> value.m_344;
    value.m_348.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGNavRouteMemoryRequest &value)
{
    stream << value.m_0;
    stream << value.m_136;
    stream << value.m_140;
    stream << value.m_144;
    stream << value.m_148;
    stream << value.m_152;
    stream << value.m_156;
    stream << value.m_160;
    stream << value.m_164;
    value.m_188.write(stream);
    value.m_204.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGNavRouteMemoryRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_136;
    stream >> value.m_140;
    stream >> value.m_144;
    stream >> value.m_148;
    stream >> value.m_152;
    stream >> value.m_156;
    stream >> value.m_160;
    stream >> value.m_164;
    value.m_188.read(stream);
    value.m_204.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGRouteTreeExtensionResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_756;
    value.m_760.write(stream);
    stream << value.m_852;
    stream << value.m_856;
    stream << value.m_860;
    stream << value.m_864;
    stream << value.m_868;
    stream << value.m_872;
    stream << value.m_876;
    stream << value.m_880;
    stream << value.m_884;
    stream << value.m_888;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGRouteTreeExtensionResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_756;
    value.m_760.read(stream);
    stream >> value.m_852;
    stream >> value.m_856;
    stream >> value.m_860;
    stream >> value.m_864;
    stream >> value.m_868;
    stream >> value.m_872;
    stream >> value.m_876;
    stream >> value.m_880;
    stream >> value.m_884;
    stream >> value.m_888;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGSNavRequest &value)
{
    stream << value.m_0;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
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
    stream << value.m_108;
    stream << value.m_112;
    value.m_116.write(stream);
    stream << value.m_132;
    stream << value.m_136;
    stream << value.m_140;
    stream << value.m_144;
    stream << value.m_148;
    stream << value.m_152;
    stream << value.m_156;
    stream << value.m_160;
    stream << value.m_164;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGSNavRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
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
    stream >> value.m_108;
    stream >> value.m_112;
    value.m_116.read(stream);
    stream >> value.m_132;
    stream >> value.m_136;
    stream >> value.m_140;
    stream >> value.m_144;
    stream >> value.m_148;
    stream >> value.m_152;
    stream >> value.m_156;
    stream >> value.m_160;
    stream >> value.m_164;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGSNavResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_56;
    value.m_60.write(stream);
    value.m_76.write(stream);
    stream << value.m_92;
    stream << value.m_96;
    stream << value.m_100;
    stream << value.m_104;
    stream << value.m_108;
    stream << value.m_112;
    stream << value.m_116;
    stream << value.m_120;
    stream << value.m_124;
    stream << value.m_128;
    stream << value.m_132;
    stream << value.m_136;
    stream << value.m_140;
    stream << value.m_144;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGSNavResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_56;
    value.m_60.read(stream);
    value.m_76.read(stream);
    stream >> value.m_92;
    stream >> value.m_96;
    stream >> value.m_100;
    stream >> value.m_104;
    stream >> value.m_108;
    stream >> value.m_112;
    stream >> value.m_116;
    stream >> value.m_120;
    stream >> value.m_124;
    stream >> value.m_128;
    stream >> value.m_132;
    stream >> value.m_136;
    stream >> value.m_140;
    stream >> value.m_144;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSNCNavLocationInputSNCNavLocationInputData &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_36;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_84;
    stream << value.m_140;
    stream << value.m_144;
    stream << value.m_148;
    stream << value.m_149;
    value.m_152.write(stream);
    value.m_168.write(stream);
    stream << value.m_184;
    stream << value.m_188;
    stream << value.m_192;
    stream << value.m_196;
    stream << value.m_252;
    stream << value.m_256;
    value.m_312.write(stream);
    stream << value.m_328;
    stream << value.m_332;
    stream << value.m_336;
    stream << value.m_340;
    stream << value.m_344;
    stream << value.m_348;
    stream << value.m_452;
    stream << value.m_456;
    stream << value.m_460;
    stream << value.m_464;
    value.m_468.write(stream);
    value.m_484.write(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSNCNavLocationInputRequest &value)
{
    stream << value.m_0;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_72;
    stream << value.m_128;
    stream << value.m_132;
    stream << value.m_133;
    stream << value.m_134;
    stream << value.m_136;
    stream << value.m_140;
    stream << value.m_144;
    stream << value.m_148;
    stream << value.m_149;
    stream << value.m_152;
    stream << value.m_156;
    stream << value.m_212;
    stream << value.m_268;
    stream << value.m_272;
    stream << value.m_276;
    stream << value.m_280;
    value.m_284.write(stream);
    stream << value.m_300;
    stream << value.m_304;
    stream << value.m_308;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSNCNavLocationInputRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_72;
    stream >> value.m_128;
    stream >> value.m_132;
    stream >> value.m_133;
    stream >> value.m_134;
    stream >> value.m_136;
    stream >> value.m_140;
    stream >> value.m_144;
    stream >> value.m_148;
    stream >> value.m_149;
    stream >> value.m_152;
    stream >> value.m_156;
    stream >> value.m_212;
    stream >> value.m_268;
    stream >> value.m_272;
    stream >> value.m_276;
    stream >> value.m_280;
    value.m_284.read(stream);
    stream >> value.m_300;
    stream >> value.m_304;
    stream >> value.m_308;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSNCNavMapRouteDisplayRequest &value)
{
    stream << value.m_0;
    stream << value.m_12;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    value.m_44.write(stream);
    stream << value.m_60;
    stream << value.m_64;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSNCNavMapRouteDisplayRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    value.m_44.read(stream);
    stream >> value.m_60;
    stream >> value.m_64;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSNCSDTPRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_6;
    value.m_8.write(stream);
    value.m_24.write(stream);
    stream << value.m_40;
    stream << value.m_42;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSNCSDTPRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_6;
    value.m_8.read(stream);
    value.m_24.read(stream);
    stream >> value.m_40;
    stream >> value.m_42;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSNCSDTPResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_12;
    stream << value.m_40;
    stream << value.m_42;
    value.m_44.write(stream);
    stream << value.m_60;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSNCSDTPResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_12;
    stream >> value.m_40;
    stream >> value.m_42;
    value.m_44.read(stream);
    stream >> value.m_60;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHNavDiagInfoResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.write(stream);
    stream << value.m_24;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHNavDiagInfoResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_8.read(stream);
    stream >> value.m_24;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CGNavMapAppStubSGMapAppPayload &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    value.m_16.read(stream);
    value.m_36.read(stream);
    value.m_64.read(stream);
    value.m_80.read(stream);
    stream >> value.m_96;
    stream >> value.m_100;
    stream >> value.m_104;
    stream >> value.m_108;
    value.m_124.read(stream);
    stream >> value.m_140;
    stream >> value.m_144;
    stream >> value.m_148;
    stream >> value.m_152;
    stream >> value.m_160;
    stream >> value.m_168;
    stream >> value.m_172;
    value.m_176.read(stream);
    stream >> value.m_196;
    stream >> value.m_364;
    value.m_368.read(stream);
    value.m_388.read(stream);
    stream >> value.m_408;
    stream >> value.m_412;
    stream >> value.m_500;
    stream >> value.m_504;
    stream >> value.m_508;
    stream >> value.m_512;
    stream >> value.m_532;
    stream >> value.m_556;
    stream >> value.m_560;
    value.m_564.read(stream);
    value.m_616.read(stream);
    stream >> value.m_640;
    stream >> value.m_672;
    value.m_704.read(stream);
    stream >> value.m_884;
    value.m_888.read(stream);
    stream >> value.m_904;
    stream >> value.m_912;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CNavMemoryInfo &value)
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

CValueStream &operator>>(CValueStream &stream, CNavMemoryInfo &value)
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

CValueStream &operator<<(CValueStream &stream, const CNavRequestLocation &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_32;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_116;
    stream << value.m_120;
    stream << value.m_124;
    stream << value.m_128;
    stream << value.m_132;
    stream << value.m_140;
    stream << value.m_148;
    stream << value.m_156;
    stream << value.m_164;
    stream << value.m_172;
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_188;
    stream << value.m_192;
    stream << value.m_216;
    stream << value.m_240;
    stream << value.m_264;
    stream << value.m_268;
    stream << value.m_272;
    value.m_276.write(stream);
    stream << value.m_320;
    stream << value.m_324;
    stream << value.m_328;
    stream << value.m_332;
    stream << value.m_336;
    stream << value.m_340;
    stream << value.m_344;
    stream << value.m_348;
    stream << value.m_352;
    stream << value.m_356;
    stream << value.m_360;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CNavRequestLocation &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_32;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_116;
    stream >> value.m_120;
    stream >> value.m_124;
    stream >> value.m_128;
    stream >> value.m_132;
    stream >> value.m_140;
    stream >> value.m_148;
    stream >> value.m_156;
    stream >> value.m_164;
    stream >> value.m_172;
    stream >> value.m_180;
    stream >> value.m_184;
    stream >> value.m_188;
    stream >> value.m_192;
    stream >> value.m_216;
    stream >> value.m_240;
    stream >> value.m_264;
    stream >> value.m_268;
    stream >> value.m_272;
    value.m_276.read(stream);
    stream >> value.m_320;
    stream >> value.m_324;
    stream >> value.m_328;
    stream >> value.m_332;
    stream >> value.m_336;
    stream >> value.m_340;
    stream >> value.m_344;
    stream >> value.m_348;
    stream >> value.m_352;
    stream >> value.m_356;
    stream >> value.m_360;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CNavRouteInfo &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    value.m_16.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CNavRouteInfo &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    value.m_16.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const SNavPayloadAreaD &value)
{
    value.m_0.write(stream);
    stream << value.m_80;
    stream << value.m_84;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, SNavPayloadAreaD &value)
{
    value.m_0.read(stream);
    stream >> value.m_80;
    stream >> value.m_84;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const SNavPayloadAreaG &value)
{
    stream << value.m_20;
    value.m_0.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, SNavPayloadAreaG &value)
{
    stream >> value.m_20;
    value.m_0.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const SNavPayloadAreaJ &value)
{
    stream << value.m_20;
    stream << value.m_21;
    value.m_0.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, SNavPayloadAreaJ &value)
{
    stream >> value.m_20;
    stream >> value.m_21;
    value.m_0.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const SNavRequestAreaB &value)
{
    stream << value.m_128;
    value.m_0.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSNCNavLocationInputDataSNCNavLocationInputData &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_36;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_84;
    stream >> value.m_140;
    stream >> value.m_144;
    stream >> value.m_148;
    stream >> value.m_149;
    value.m_152.read(stream);
    value.m_168.read(stream);
    stream >> value.m_184;
    stream >> value.m_188;
    stream >> value.m_192;
    stream >> value.m_196;
    stream >> value.m_252;
    stream >> value.m_256;
    value.m_312.read(stream);
    stream >> value.m_328;
    stream >> value.m_332;
    stream >> value.m_336;
    stream >> value.m_340;
    stream >> value.m_344;
    stream >> value.m_348;
    stream >> value.m_452;
    stream >> value.m_456;
    stream >> value.m_460;
    stream >> value.m_464;
    value.m_468.read(stream);
    value.m_484.read(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CNavRoute &value)
{
    stream >> value.m_128;
    value.m_0.read(stream);
    return stream;
}
