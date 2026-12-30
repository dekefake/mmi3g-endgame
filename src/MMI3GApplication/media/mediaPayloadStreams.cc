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

struct CHBPairList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0806c720");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0806c67c");
    char m_data;
};

struct CHBDmsSourceRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBDmsSourceRequestField &value) __asm__("FUN_08330078");
CValueStream &operator>>(CValueStream &stream, CHBDmsSourceRequestField &value) __asm__("FUN_083300ac");

struct CHBDmsSourceRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBDmsSourceRequestPartA &value) __asm__("FUN_08329d70");
CValueStream &operator>>(CValueStream &stream, CHBDmsSourceRequestPartA &value) __asm__("FUN_0832a5b4");

struct CHBDmsSourceRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBDmsSourceRequestPartB &value) __asm__("FUN_083310d2");
CValueStream &operator>>(CValueStream &stream, CHBDmsSourceRequestPartB &value) __asm__("FUN_083310b4");

struct CHBDmsSourceRequestPartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_083312e4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_083315b4");
    char m_data;
};

struct CHBDmsSourceRequestPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBDmsSourceRequestPartD &value) __asm__("FUN_0833110e");
CValueStream &operator>>(CValueStream &stream, CHBDmsSourceRequestPartD &value) __asm__("FUN_083310f0");

struct CHBDmsSqlRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBDmsSqlRequestField &value) __asm__("FUN_0832cf96");
CValueStream &operator>>(CValueStream &stream, CHBDmsSqlRequestField &value) __asm__("FUN_0832cf78");

struct CHBDmsSqlRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBDmsSqlRequestPartA &value) __asm__("FUN_083156ec");
CValueStream &operator>>(CValueStream &stream, CHBDmsSqlRequestPartA &value) __asm__("FUN_083157e4");

struct CHBDmsSqlRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBDmsSqlRequestPartB &value) __asm__("FUN_08316030");
CValueStream &operator>>(CValueStream &stream, CHBDmsSqlRequestPartB &value) __asm__("FUN_08316138");

struct CHBDmsSqlRequestPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBDmsSqlRequestPartC &value) __asm__("FUN_0832e32e");
CValueStream &operator>>(CValueStream &stream, CHBDmsSqlRequestPartC &value) __asm__("FUN_0832e310");

struct CHBDmsSqlResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBDmsSqlResponseField &value) __asm__("FUN_0832d034");
CValueStream &operator>>(CValueStream &stream, CHBDmsSqlResponseField &value) __asm__("FUN_0832d068");

struct CHBDmsSqlResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBDmsSqlResponsePartA &value) __asm__("FUN_0832dcfa");
CValueStream &operator>>(CValueStream &stream, CHBDmsSqlResponsePartA &value) __asm__("FUN_0832dcdc");

struct CHBDmsSqlResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBDmsSqlResponsePartB &value) __asm__("FUN_08322e94");
CValueStream &operator>>(CValueStream &stream, CHBDmsSqlResponsePartB &value) __asm__("FUN_08322e08");

struct CHBStringList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0832de64");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0832e070");
    char m_data;
};

struct CSGDisplayManagementRequestField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_085f6a3c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_085f6c44");
    char m_data;
};

struct CSGDisplayManagementRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDisplayManagementRequestPartA &value) __asm__("FUN_085f648e");
CValueStream &operator>>(CValueStream &stream, CSGDisplayManagementRequestPartA &value) __asm__("FUN_085f6470");

struct CSGDisplayManagementRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDisplayManagementRequestPartB &value) __asm__("FUN_085f64ca");
CValueStream &operator>>(CValueStream &stream, CSGDisplayManagementRequestPartB &value) __asm__("FUN_085f64ac");

struct CSGMediaDetectorResponseField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0846920c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08469434");
    char m_data;
};

struct CSGMediaDetectorResponsePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08469274");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08469578");
    char m_data;
};

struct CSGMmeDVDPayloadField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeDVDPayloadField &value) __asm__("FUN_0845734c");
CValueStream &operator>>(CValueStream &stream, CSGMmeDVDPayloadField &value) __asm__("FUN_084573a8");

struct CSGMmeDVDPayloadPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeDVDPayloadPartA &value) __asm__("FUN_08459c3e");
CValueStream &operator>>(CValueStream &stream, CSGMmeDVDPayloadPartA &value) __asm__("FUN_08459c20");

struct CSGMmeDVDPayloadPartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08459efc");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0845a3a0");
    char m_data;
};

struct CSGMmeDVDPayloadPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeDVDPayloadPartC &value) __asm__("FUN_08459c02");
CValueStream &operator>>(CValueStream &stream, CSGMmeDVDPayloadPartC &value) __asm__("FUN_08459be4");

struct CSGMmeDVDPayloadPartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08459f64");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0845a4b8");
    char m_data;
};

struct CSGMmeDVDPayloadPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeDVDPayloadPartE &value) __asm__("FUN_08459bc6");
CValueStream &operator>>(CValueStream &stream, CSGMmeDVDPayloadPartE &value) __asm__("FUN_08459ba8");

struct CSGMmeDVDPayloadPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeDVDPayloadPartF &value) __asm__("FUN_08459cb6");
CValueStream &operator>>(CValueStream &stream, CSGMmeDVDPayloadPartF &value) __asm__("FUN_08459c98");

struct CSGMmeDVDPayloadPartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeDVDPayloadPartG &value) __asm__("FUN_08459c7a");
CValueStream &operator>>(CValueStream &stream, CSGMmeDVDPayloadPartG &value) __asm__("FUN_08459c5c");

struct CSGMmeDVDPayloadPartH {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeDVDPayloadPartH &value) __asm__("FUN_08459d2e");
CValueStream &operator>>(CValueStream &stream, CSGMmeDVDPayloadPartH &value) __asm__("FUN_08459d10");

struct CSGMmeDVDPayloadPartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeDVDPayloadPartI &value) __asm__("FUN_08459d6a");
CValueStream &operator>>(CValueStream &stream, CSGMmeDVDPayloadPartI &value) __asm__("FUN_08459d4c");

struct CSGMmeDVDPayloadPartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeDVDPayloadPartJ &value) __asm__("FUN_0810f3f6");
CValueStream &operator>>(CValueStream &stream, CSGMmeDVDPayloadPartJ &value) __asm__("FUN_0810f3d8");

struct CSGMmeDVDPayloadPartK {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeDVDPayloadPartK &value) __asm__("FUN_08459cf2");
CValueStream &operator>>(CValueStream &stream, CSGMmeDVDPayloadPartK &value) __asm__("FUN_08459cd4");

struct CSGMmePayloadField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmePayloadField &value) __asm__("FUN_084669ae");
CValueStream &operator>>(CValueStream &stream, CSGMmePayloadField &value) __asm__("FUN_08466990");

struct CSGMmePayloadPartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08466c20");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08466f94");
    char m_data;
};

struct CSGMmePayloadPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmePayloadPartB &value) __asm__("FUN_084669ea");
CValueStream &operator>>(CValueStream &stream, CSGMmePayloadPartB &value) __asm__("FUN_084669cc");

struct CSGMmePayloadPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmePayloadPartC &value) __asm__("FUN_08466a26");
CValueStream &operator>>(CValueStream &stream, CSGMmePayloadPartC &value) __asm__("FUN_08466a08");

struct CSGMmePayloadPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmePayloadPartD &value) __asm__("FUN_08466972");
CValueStream &operator>>(CValueStream &stream, CSGMmePayloadPartD &value) __asm__("FUN_08466954");

struct CSGMmePayloadPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmePayloadPartE &value) __asm__("FUN_08466936");
CValueStream &operator>>(CValueStream &stream, CSGMmePayloadPartE &value) __asm__("FUN_08466918");

struct CSGMmePayloadPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmePayloadPartF &value) __asm__("FUN_08466a9e");
CValueStream &operator>>(CValueStream &stream, CSGMmePayloadPartF &value) __asm__("FUN_08466a80");

struct CSGMmePayloadPartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmePayloadPartG &value) __asm__("FUN_08466a62");
CValueStream &operator>>(CValueStream &stream, CSGMmePayloadPartG &value) __asm__("FUN_08466a44");

struct CSGMmeRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeRequestField &value) __asm__("FUN_08c7a92c");
CValueStream &operator>>(CValueStream &stream, CSGMmeRequestField &value) __asm__("FUN_08c7a984");

struct CSGMmeExploreResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeExploreResponseField &value) __asm__("FUN_08454cca");
CValueStream &operator>>(CValueStream &stream, CSGMmeExploreResponseField &value) __asm__("FUN_08454cac");

struct CSGMmeExploreResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeExploreResponsePartA &value) __asm__("FUN_08454c8e");
CValueStream &operator>>(CValueStream &stream, CSGMmeExploreResponsePartA &value) __asm__("FUN_08454c70");

struct CSGMmeExploreResponsePartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08454e14");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08454f20");
    char m_data;
};

struct CSGMmeRipRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeRipRequestField &value) __asm__("FUN_0845cf1a");
CValueStream &operator>>(CValueStream &stream, CSGMmeRipRequestField &value) __asm__("FUN_0845cefc");

struct CSGMmeRipRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeRipRequestPartA &value) __asm__("FUN_0845d72e");
CValueStream &operator>>(CValueStream &stream, CSGMmeRipRequestPartA &value) __asm__("FUN_0845d710");

struct CSGMmeRipRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeRipRequestPartB &value) __asm__("FUN_0845d76a");
CValueStream &operator>>(CValueStream &stream, CSGMmeRipRequestPartB &value) __asm__("FUN_0845d74c");

struct CSGMmeRipRequestPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeRipRequestPartC &value) __asm__("FUN_0845d7e2");
CValueStream &operator>>(CValueStream &stream, CSGMmeRipRequestPartC &value) __asm__("FUN_0845d7c4");

struct CSGMmeRipRequestPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMmeRipRequestPartD &value) __asm__("FUN_0845d7a6");
CValueStream &operator>>(CValueStream &stream, CSGMmeRipRequestPartD &value) __asm__("FUN_0845d788");

struct CSGMmeRipRequestPartE {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0845d9cc");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0845dcb4");
    char m_data;
};

struct CSGMmeRipRequestPartF {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0845da34");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0845ddf8");
    char m_data;
};

struct CSGVideoManagementResponseField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0847f140");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0847ef48");
    char m_data;
};

struct CSGVideoManagementResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGVideoManagementResponsePartA &value) __asm__("FUN_0847ec8e");
CValueStream &operator>>(CValueStream &stream, CSGVideoManagementResponsePartA &value) __asm__("FUN_0847ec70");

struct CSGVideoManagementResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGVideoManagementResponsePartB &value) __asm__("FUN_0847b166");
CValueStream &operator>>(CValueStream &stream, CSGVideoManagementResponsePartB &value) __asm__("FUN_0847b148");

struct CSGVideoManagementResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGVideoManagementResponsePartC &value) __asm__("FUN_0847eb9e");
CValueStream &operator>>(CValueStream &stream, CSGVideoManagementResponsePartC &value) __asm__("FUN_0847eb80");

struct CSGVideoManagementResponsePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGVideoManagementResponsePartD &value) __asm__("FUN_0847ebda");
CValueStream &operator>>(CValueStream &stream, CSGVideoManagementResponsePartD &value) __asm__("FUN_0847ebbc");

struct CSGVideoManagementResponsePartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGVideoManagementResponsePartE &value) __asm__("FUN_0847ec16");
CValueStream &operator>>(CValueStream &stream, CSGVideoManagementResponsePartE &value) __asm__("FUN_0847ebf8");

struct CSGVideoManagementResponsePartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGVideoManagementResponsePartF &value) __asm__("FUN_0847ec52");
CValueStream &operator>>(CValueStream &stream, CSGVideoManagementResponsePartF &value) __asm__("FUN_0847ec34");

struct CSGVideoManagementResponsePartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGVideoManagementResponsePartG &value) __asm__("FUN_0847ecca");
CValueStream &operator>>(CValueStream &stream, CSGVideoManagementResponsePartG &value) __asm__("FUN_0847ecac");

struct CSPHBrowserResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBrowserResponseField &value) __asm__("FUN_0913edd6");
CValueStream &operator>>(CValueStream &stream, CSPHBrowserResponseField &value) __asm__("FUN_0913edb8");

struct CSPHBrowserResponsePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0913efe8");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0913f140");
    char m_data;
};

struct CSPHBrowserResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBrowserResponsePartB &value) __asm__("FUN_0913ed5e");
CValueStream &operator>>(CValueStream &stream, CSPHBrowserResponsePartB &value) __asm__("FUN_0913ed40");

struct CSPHBrowserResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBrowserResponsePartC &value) __asm__("FUN_0913ee4e");
CValueStream &operator>>(CValueStream &stream, CSPHBrowserResponsePartC &value) __asm__("FUN_0913ee30");

struct CSPHBrowserResponsePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBrowserResponsePartD &value) __asm__("FUN_0913ed9a");
CValueStream &operator>>(CValueStream &stream, CSPHBrowserResponsePartD &value) __asm__("FUN_0913ed7c");

struct CSPHBrowserResponsePartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBrowserResponsePartE &value) __asm__("FUN_0913ee12");
CValueStream &operator>>(CValueStream &stream, CSPHBrowserResponsePartE &value) __asm__("FUN_0913edf4");

struct CSPHBrowserResponsePartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBrowserResponsePartF &value) __asm__("FUN_0913ee8a");
CValueStream &operator>>(CValueStream &stream, CSPHBrowserResponsePartF &value) __asm__("FUN_0913ee6c");

struct CDDRequestDataField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDDRequestDataField &value) __asm__("FUN_0917336a");
CValueStream &operator>>(CValueStream &stream, CDDRequestDataField &value) __asm__("FUN_0917334c");

struct CDDRequestDataPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDDRequestDataPartA &value) __asm__("FUN_091733a6");
CValueStream &operator>>(CValueStream &stream, CDDRequestDataPartA &value) __asm__("FUN_09173388");

struct CDDRequestDataPartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0808c4d8");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0808c5b4");
    char m_data;
};

struct CTmcStatusCode {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CTmcStatusCode &value) __asm__("FUN_080ee4d2");
CValueStream &operator>>(CValueStream &stream, CTmcStatusCode &value) __asm__("FUN_080ee4b4");

struct CDDRequestDataPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDDRequestDataPartC &value) __asm__("FUN_0917341e");
CValueStream &operator>>(CValueStream &stream, CDDRequestDataPartC &value) __asm__("FUN_09173400");

struct CDDRequestDataPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDDRequestDataPartD &value) __asm__("FUN_091733e2");
CValueStream &operator>>(CValueStream &stream, CDDRequestDataPartD &value) __asm__("FUN_091733c4");

struct CSPHMediaAttributesField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaAttributesField &value) __asm__("FUN_0879e3de");
CValueStream &operator>>(CValueStream &stream, CSPHMediaAttributesField &value) __asm__("FUN_0879e3c0");

struct CSPHMediaAttributesPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaAttributesPartA &value) __asm__("FUN_09186ca6");
CValueStream &operator>>(CValueStream &stream, CSPHMediaAttributesPartA &value) __asm__("FUN_09186c88");

struct CSPHMediaAttributesPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaAttributesPartB &value) __asm__("FUN_09186ce2");
CValueStream &operator>>(CValueStream &stream, CSPHMediaAttributesPartB &value) __asm__("FUN_09186cc4");

struct CSPHMediaAttributesPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaAttributesPartC &value) __asm__("FUN_091826ac");
CValueStream &operator>>(CValueStream &stream, CSPHMediaAttributesPartC &value) __asm__("FUN_091826e0");

struct CSPHMediaAttributesPartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0879e7c0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0879e8cc");
    char m_data;
};

struct CSPHMediaAttributesPartE {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_091873f0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_091876d8");
    char m_data;
};

struct CSPHMediaAttributesPartF {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0918715c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_09187294");
    char m_data;
};

struct CSPHMediaAttributesPartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaAttributesPartG &value) __asm__("FUN_09186b7a");
CValueStream &operator>>(CValueStream &stream, CSPHMediaAttributesPartG &value) __asm__("FUN_09186b5c");

struct CSPHMediaAttributesPartH {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaAttributesPartH &value) __asm__("FUN_09182644");
CValueStream &operator>>(CValueStream &stream, CSPHMediaAttributesPartH &value) __asm__("FUN_09182678");

struct CSPHMediaAttributesPartI {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_091871c4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_09187308");
    char m_data;
};

struct CSPHMediaAttributesPartJ {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0918722c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0918737c");
    char m_data;
};

struct CHBIntList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080ec7f4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080ec98c");
    char m_data;
};

struct CSPHMediaAttributesPartK {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaAttributesPartK &value) __asm__("FUN_09186d5a");
CValueStream &operator>>(CValueStream &stream, CSPHMediaAttributesPartK &value) __asm__("FUN_09186d3c");

struct CSPHMediaAttributesPartL {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaAttributesPartL &value) __asm__("FUN_09186d1e");
CValueStream &operator>>(CValueStream &stream, CSPHMediaAttributesPartL &value) __asm__("FUN_09186d00");

struct CHBFlagWord {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBFlagWord &value) __asm__("FUN_08158a72");
CValueStream &operator>>(CValueStream &stream, CHBFlagWord &value) __asm__("FUN_08158a54");

struct CSPHMediaAttributesPartM {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaAttributesPartM &value) __asm__("FUN_09077780");
CValueStream &operator>>(CValueStream &stream, CSPHMediaAttributesPartM &value) __asm__("FUN_09077840");

struct CSPHMediaAttributesPartN {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaAttributesPartN &value) __asm__("FUN_09186c6a");
CValueStream &operator>>(CValueStream &stream, CSPHMediaAttributesPartN &value) __asm__("FUN_09186c4c");

struct CSPHMediaAttributesPartO {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaAttributesPartO &value) __asm__("FUN_09186d96");
CValueStream &operator>>(CValueStream &stream, CSPHMediaAttributesPartO &value) __asm__("FUN_09186d78");

struct CSPHMediaRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRequestField &value) __asm__("FUN_09187ed6");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRequestField &value) __asm__("FUN_09187eb8");

struct CSPHMediaRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRequestPartA &value) __asm__("FUN_09187fc6");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRequestPartA &value) __asm__("FUN_09187fa8");

struct CSPHMediaRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRequestPartB &value) __asm__("FUN_09187f12");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRequestPartB &value) __asm__("FUN_09187ef4");

struct CSPHMediaRequestPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRequestPartC &value) __asm__("FUN_090774c2");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRequestPartC &value) __asm__("FUN_090774a4");

struct CSPHMediaRequestPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRequestPartD &value) __asm__("FUN_09187f4e");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRequestPartD &value) __asm__("FUN_09187f30");

struct CSPHMediaRequestPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRequestPartE &value) __asm__("FUN_09187f8a");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRequestPartE &value) __asm__("FUN_09187f6c");

struct CSPHMediaRecorderRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderRequestField &value) __asm__("FUN_09192b36");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderRequestField &value) __asm__("FUN_09192b18");

struct CSPHMediaRecorderRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderRequestPartA &value) __asm__("FUN_09192b72");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderRequestPartA &value) __asm__("FUN_09192b54");

struct CSPHMediaRecorderRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderRequestPartB &value) __asm__("FUN_0919208e");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderRequestPartB &value) __asm__("FUN_09192070");

struct CSPHMediaRecorderResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderResponseField &value) __asm__("FUN_0918efe8");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderResponseField &value) __asm__("FUN_0918f01c");

struct CSPHMediaRecorderResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderResponsePartA &value) __asm__("FUN_0918f050");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderResponsePartA &value) __asm__("FUN_0918f098");

struct CSPHMediaRecorderResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderResponsePartB &value) __asm__("FUN_0918f0e0");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderResponsePartB &value) __asm__("FUN_0918f110");

struct CSPHMediaRecorderResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderResponsePartC &value) __asm__("FUN_0918f140");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderResponsePartC &value) __asm__("FUN_0918f174");

struct CSPHMediaRecorderResponsePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderResponsePartD &value) __asm__("FUN_0918f1a8");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderResponsePartD &value) __asm__("FUN_0918f1dc");

struct CSPHMediaRecorderResponsePartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderResponsePartE &value) __asm__("FUN_0918f210");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderResponsePartE &value) __asm__("FUN_0918f250");

struct CSPHMediaRecorderResponsePartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderResponsePartF &value) __asm__("FUN_091920ca");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderResponsePartF &value) __asm__("FUN_091920ac");

struct CSPHMedialistResponseField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0918e188");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0918e354");
    char m_data;
};

struct CSPHMedialistResponsePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0918e1f0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0918e3c8");
    char m_data;
};

struct CSPHMedialistResponsePartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0918e258");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0918e43c");
    char m_data;
};

struct CSPUSBSDCDataField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_089bed2c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_089beffc");
    char m_data;
};

struct CSPUSBSDCDataPartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_089bed94");
    CValueStream &read(CValueStream &stream) __asm__("FUN_089bf140");
    char m_data;
};

struct CSPUSBSDCDataPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPUSBSDCDataPartB &value) __asm__("FUN_089beb1e");
CValueStream &operator>>(CValueStream &stream, CSPUSBSDCDataPartB &value) __asm__("FUN_089beb00");

struct CSPUSBSDCDataPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPUSBSDCDataPartC &value) __asm__("FUN_089beb5a");
CValueStream &operator>>(CValueStream &stream, CSPUSBSDCDataPartC &value) __asm__("FUN_089beb3c");

struct CSPUSBSDCDataPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPUSBSDCDataPartD &value) __asm__("FUN_089beb96");
CValueStream &operator>>(CValueStream &stream, CSPUSBSDCDataPartD &value) __asm__("FUN_089beb78");

struct CSPUSBSDCDataPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPUSBSDCDataPartE &value) __asm__("FUN_089bebd2");
CValueStream &operator>>(CValueStream &stream, CSPUSBSDCDataPartE &value) __asm__("FUN_089bebb4");

struct CBrowserRangePair {
    CHBPairList m_0;
    char m_pad1[15];
    CHBPairList m_16;
};

struct CHBDmsSourceRequest {
    CHBDmsSourceRequestField m_0;
    char m_pad1[7];
    int m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBDmsSourceRequestPartA m_24;
    char m_pad25[7];
    CHBPairList m_32;
    char m_pad33[15];
    CHBDmsSourceRequestPartB m_48;
    char m_pad49[3];
    CHBString m_52;
    CHBString m_56;
    CHBString m_60;
    CHBString m_64;
    CHBString m_68;
    CHBString m_72;
    CHBDmsSourceRequestPartC m_76;
    char m_pad77[19];
    CHBDmsSourceRequestPartA m_96;
    char m_pad97[7];
    CHBDmsSourceRequestPartD m_104;
    char m_pad105[3];
    CHBPairList m_108;
    char m_pad109[15];
    CHBPairList m_124;
};

struct CHBDmsSqlRequest {
    CHBPairList m_0;
    char m_pad1[15];
    CHBPairList m_16;
    char m_pad17[15];
    CHBDmsSqlRequestField m_32;
    char m_pad33[3];
    CHBDmsSqlRequestPartA m_36;
    char m_pad37[3];
    CHBDmsSqlRequestPartB m_40;
    char m_pad41[3];
    CHBDmsSqlRequestPartC m_44;
    char m_pad45[3];
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
    CHBString m_60;
    CHBString m_64;
    CHBString m_68;
};

struct CHBDmsSqlResponse {
    CHBDmsSqlResponseField m_0;
    char m_pad1[7];
    CHBDmsSqlResponsePartA m_8;
    char m_pad9[3];
    long m_12;
    long m_16;
    CHBDmsSqlResponsePartB m_20;
    char m_pad21[87];
    CHBStringList m_108;
};

struct CSGDisplayManagementRequest {
    CSGDisplayManagementRequestField m_0;
    char m_pad1[31];
    long m_32;
    long m_36;
    CSGDisplayManagementRequestPartA m_40;
    char m_pad41[3];
    long m_44;
    long m_48;
    long m_52;
    long m_56;
    CHBString m_60;
    CSGDisplayManagementRequestPartB m_64;
    char m_pad65[3];
    long m_68;
    long m_72;
};

struct CSGMediaDetectorResponse {
    CSGMediaDetectorResponseField m_0;
    char m_pad1[31];
    CSGMediaDetectorResponsePartA m_32;
    char m_pad33[23];
    CHBString m_56;
    CHBString m_60;
    CHBString m_64;
};

struct CSGMmeDVDPayload {
    unsigned m_0;
    CSGMmeDVDPayloadField m_4;
    char m_pad5[23];
    CSGMmeDVDPayloadPartA m_28;
    char m_pad29[23];
    CSGMmeDVDPayloadPartB m_52;
    char m_pad53[35];
    CSGMmeDVDPayloadPartC m_88;
    char m_pad89[11];
    CSGMmeDVDPayloadPartD m_100;
    char m_pad101[23];
    CSGMmeDVDPayloadPartE m_124;
    char m_pad125[3];
    long m_128;
    long m_132;
    CSGMmeDVDPayloadPartE m_136;
    char m_pad137[3];
    CSGMmeDVDPayloadPartF m_140;
    char m_pad141[7];
    int m_148;
    CSGMmeDVDPayloadPartG m_152;
    char m_pad153[3];
    int m_156;
    CSGMmeDVDPayloadPartH m_160;
    char m_pad161[3];
    CSGMmeDVDPayloadPartI m_164;
    char m_pad165[3];
    CSGMmeDVDPayloadPartJ m_168;
    char m_pad169[7];
    CSGMmeDVDPayloadPartK m_176;
    char m_pad177[3];
    CSGMmeDVDPayloadPartJ m_180;
    char m_pad181[7];
    int m_188;
};

struct CSGMmePayload {
    CSGMmePayloadField m_0;
    char m_pad1[3];
    CSGMmePayloadPartA m_4;
    char m_pad5[35];
    CSGMmePayloadPartB m_40;
    char m_pad41[3];
    CHBString m_44;
    int m_48;
    CSGMmePayloadPartC m_52;
    char m_pad53[3];
    CSGMmeDVDPayloadPartJ m_56;
    char m_pad57[7];
    int m_64;
    CSGMmePayloadPartD m_68;
    char m_pad69[3];
    CSGMmePayloadPartE m_72;
    char m_pad73[3];
    CSGMmePayloadPartF m_76;
    char m_pad77[27];
    CSGMmeDVDPayloadPartH m_104;
    char m_pad105[3];
    CSGMmeDVDPayloadPartI m_108;
    char m_pad109[3];
    CSGMmeDVDPayloadPartJ m_112;
    char m_pad113[7];
    CSGMmeDVDPayloadPartJ m_120;
    char m_pad121[7];
    CSGMmePayloadPartG m_128;
    char m_pad129[3];
    CSGMmeDVDPayloadPartJ m_132;
    char m_pad133[7];
    int m_140;
    int m_144;
    int m_148;
};

struct CSGMmeRequest {
    CSGMmeDVDPayloadPartJ m_0;
    char m_pad1[7];
    CSGMmeDVDPayloadPartJ m_8;
    char m_pad9[7];
    int m_16;
    CHBPairList m_20;
    char m_pad21[15];
    CHBString m_36;
    CHBString m_40;
    int m_44;
    CSGMmeRequestField m_48;
    char m_pad49[3];
    CHBString m_52;
    CSGMmeDVDPayloadPartJ m_56;
    char m_pad57[7];
    CSGMmeDVDPayloadPartJ m_64;
    char m_pad65[7];
    CHBString m_72;
    CHBString m_76;
    int m_80;
    unsigned m_84;
    CSGMmeDVDPayloadPartJ m_88;
    char m_pad89[7];
    CSGMmeDVDPayloadPartJ m_96;
    char m_pad97[7];
    CHBString m_104;
};

struct CSGMmeExploreResponse {
    int m_0;
    int m_4;
    CSGMmeExploreResponseField m_8;
    char m_pad9[3];
    CSGMmeExploreResponsePartA m_12;
    char m_pad13[3];
    CHBString m_16;
    CHBString m_20;
    CSGMmeExploreResponsePartB m_24;
};

struct CSGMmeRipRequest {
    CSGMmeRipRequestField m_0;
    char m_pad1[3];
    CSGMmeDVDPayloadPartJ m_4;
    char m_pad5[7];
    CHBString m_12;
    CSGMmeRipRequestPartA m_16;
    char m_pad17[3];
    CSGMmeDVDPayloadPartJ m_20;
    char m_pad21[7];
    CSGMmeDVDPayloadPartJ m_28;
    char m_pad29[7];
    CSGMmeDVDPayloadPartJ m_36;
    char m_pad37[7];
    CHBString m_44;
    CSGMmeRipRequestPartB m_48;
    char m_pad49[3];
    CHBString m_52;
    CSGMmeDVDPayloadPartJ m_56;
    char m_pad57[7];
    CHBString m_64;
    CHBString m_68;
    CHBString m_72;
    CSGMmeDVDPayloadPartJ m_76;
    char m_pad77[7];
    CSGMmeRipRequestPartC m_84;
    char m_pad85[3];
    CSGMmeDVDPayloadPartJ m_88;
    char m_pad89[7];
    unsigned m_96;
    CSGMmeRipRequestPartD m_100;
    char m_pad101[3];
    CSGMmeRipRequestPartE m_104;
    char m_pad105[27];
    CSGMmeRipRequestPartF m_132;
    char m_pad133[47];
    unsigned m_180;
};

struct CSGVideoManagementResponse {
    unsigned m_0;
    CSGVideoManagementResponseField m_4;
    char m_pad5[15];
    unsigned char m_20;
    unsigned char m_21;
    char m_pad22[2];
    CSGVideoManagementResponsePartA m_24;
    char m_pad25[3];
    CSGVideoManagementResponsePartB m_28;
    char m_pad29[3];
    CSGVideoManagementResponsePartC m_32;
    char m_pad33[3];
    CSGVideoManagementResponsePartD m_36;
    char m_pad37[3];
    CSGVideoManagementResponsePartE m_40;
    char m_pad41[3];
    CSGVideoManagementResponsePartF m_44;
    char m_pad45[3];
    CSGVideoManagementResponsePartG m_48;
};

struct CSPHBrowserResponse {
    CSPHBrowserResponseField m_0;
    char m_pad1[3];
    CHBString m_4;
    CHBString m_8;
    long m_12;
    long m_16;
    CSPHBrowserResponsePartA m_20;
    char m_pad21[31];
    CSPHBrowserResponsePartB m_52;
    char m_pad53[3];
    long m_56;
    CHBString m_60;
    CSPHBrowserResponsePartC m_64;
    char m_pad65[3];
    CSPHBrowserResponsePartD m_68;
    char m_pad69[3];
    CSPHBrowserResponsePartE m_72;
    char m_pad73[3];
    CSPHBrowserResponsePartF m_76;
};

struct CDDRequestData {
    CDDRequestDataField m_0;
    char m_pad1[3];
    CDDRequestDataPartA m_4;
    char m_pad5[3];
    CDDRequestDataPartB m_8;
    char m_pad9[15];
    CTmcStatusCode m_24;
    char m_pad25[3];
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CDDRequestDataPartC m_44;
    char m_pad45[3];
    CDDRequestDataPartD m_48;
    char m_pad49[3];
    unsigned m_52;
    unsigned m_56;
    unsigned m_60;
    unsigned m_64;
    CHBString m_68;
};

struct CSPHMediaAttributes {
    CSPHMediaAttributesField m_0;
    char m_pad1[3];
    unsigned m_4;
    CSPHMediaAttributesPartA m_8;
    char m_pad9[3];
    CSPHMediaAttributesPartB m_12;
    char m_pad13[3];
    CSPHMediaAttributesPartC m_16;
    char m_pad17[11];
    CSPHMediaAttributesPartD m_28;
    char m_pad29[39];
    CSPHMediaAttributesPartD m_68;
    char m_pad69[39];
    CSPHMediaAttributesPartE m_108;
    char m_pad109[43];
    CSPHMediaAttributesPartF m_152;
    char m_pad153[35];
    CSPHMediaAttributesPartG m_188;
    char m_pad189[71];
    CSPHMediaAttributesPartH m_260;
    char m_pad261[11];
    CSPHMediaAttributesPartI m_272;
    char m_pad273[27];
    long m_300;
    int m_304;
    int m_308;
    int m_312;
    CSPHMediaAttributesPartJ m_316;
    char m_pad317[31];
    int m_348;
    CHBIntList m_352;
    char m_pad353[15];
    int m_368;
    CHBString m_372;
    CSPHMediaAttributesPartK m_376;
    char m_pad377[3];
    CSPHMediaAttributesPartL m_380;
    char m_pad381[3];
    int m_384;
    int m_388;
    int m_392;
    CSPHMediaAttributesPartD m_396;
    char m_pad397[39];
    long m_436;
    CSPHMediaAttributesPartK m_440;
    char m_pad441[3];
    CHBFlagWord m_444;
    char m_pad445[7];
    int m_452;
    CSPHMediaAttributesPartM m_456;
    char m_pad457[91];
    CHBString m_548;
    int m_552;
    CSPHMediaAttributesPartN m_556;
    char m_pad557[3];
    unsigned m_560;
    CSPHMediaAttributesPartO m_564;
};

struct CSPHMediaRequest {
    CSPHMediaAttributesField m_0;
    char m_pad1[3];
    unsigned m_4;
    CHBFlagWord m_8;
    char m_pad9[7];
    long m_16;
    CSPHMediaRequestField m_20;
    char m_pad21[3];
    CSPHMediaRequestPartA m_24;
    char m_pad25[3];
    CSPHMediaRequestPartB m_28;
    char m_pad29[3];
    CHBFlagWord m_32;
    char m_pad33[7];
    int m_40;
    long m_44;
    int m_48;
    int m_52;
    int m_56;
    CHBString m_60;
    CSPHMediaAttributesPartD m_64;
    char m_pad65[39];
    CSPHMediaRequestPartC m_104;
    char m_pad105[3];
    long m_108;
    int m_112;
    CSPHMediaRequestPartD m_116;
    char m_pad117[3];
    CSPHMediaAttributesPartL m_120;
    char m_pad121[3];
    CSPHMediaRequestPartE m_124;
    char m_pad125[3];
    int m_128;
    int m_132;
    CSPHMediaRequestField m_136;
    char m_pad137[3];
    CSPHMediaAttributesPartN m_140;
};

struct CSPHMediaRecorderRequest {
    CHBFlagWord m_0;
    char m_pad1[7];
    int m_8;
    unsigned m_12;
    CHBFlagWord m_16;
    char m_pad17[7];
    CSPHMediaRequestPartC m_24;
    char m_pad25[3];
    long m_28;
    int m_32;
    CSPHMediaAttributesPartD m_36;
    char m_pad37[39];
    unsigned m_76;
    CSPHMediaRecorderRequestField m_80;
    char m_pad81[3];
    CSPHMediaRecorderRequestPartA m_84;
    char m_pad85[3];
    CHBString m_88;
    CSPHMediaRecorderRequestPartB m_92;
};

struct CSPHMediaRecorderResponse {
    CSPHMediaAttributesPartF m_0;
    char m_pad1[35];
    CSPHMediaAttributesPartE m_36;
    char m_pad37[43];
    unsigned m_80;
    CSPHMediaRecorderResponseField m_84;
    char m_pad85[11];
    CSPHMediaAttributesPartD m_96;
    char m_pad97[39];
    int m_136;
    int m_140;
    int m_144;
    int m_148;
    CSPHMediaRecorderResponsePartA m_152;
    char m_pad153[23];
    CHBString m_176;
    CHBString m_180;
    CSPHMediaRecorderResponsePartB m_184;
    char m_pad185[15];
    CSPHMediaRecorderResponsePartC m_200;
    char m_pad201[31];
    CSPHMediaRecorderResponsePartD m_232;
    char m_pad233[31];
    CSPHMediaRecorderResponsePartE m_264;
    char m_pad265[15];
    CSPHMediaRecorderRequestPartB m_280;
    char m_pad281[3];
    int m_284;
    CSPHMediaAttributesPartD m_288;
    char m_pad289[39];
    long m_328;
    CSPHMediaRecorderResponsePartF m_332;
    char m_pad333[3];
    CHBFlagWord m_336;
    char m_pad337[7];
    unsigned m_344;
};

struct CSPHMedialistResponse {
    CSPHMedialistResponseField m_0;
    char m_pad1[67];
    CSPHMedialistResponsePartA m_68;
    char m_pad69[39];
    unsigned m_108;
    unsigned m_112;
    CSPHMedialistResponsePartB m_116;
};

struct CSPUSBSDCData {
    CSPUSBSDCDataField m_0;
    char m_pad1[19];
    unsigned m_20;
    CSPUSBSDCDataPartA m_24;
    char m_pad25[71];
    unsigned m_96;
    unsigned m_100;
    unsigned m_104;
    CSPUSBSDCDataPartB m_108;
    char m_pad109[3];
    CSPUSBSDCDataPartC m_112;
    char m_pad113[3];
    CHBString m_116;
    CSPUSBSDCDataPartD m_120;
    char m_pad121[3];
    long m_124;
    unsigned char m_128;
    unsigned char m_129;
    unsigned char m_130;
    char m_pad131[1];
    unsigned m_132;
    unsigned m_136;
    CSPUSBSDCDataPartE m_140;
};

CValueStream &operator<<(CValueStream &stream, const CBrowserRangePair &value) __asm__("FUN_08f6f494");
CValueStream &operator>>(CValueStream &stream, CBrowserRangePair &value) __asm__("FUN_08f6f460");
CValueStream &operator<<(CValueStream &stream, const CHBDmsSourceRequest &value) __asm__("FUN_0833134c");
CValueStream &operator>>(CValueStream &stream, CHBDmsSourceRequest &value) __asm__("FUN_08331628");
CValueStream &operator<<(CValueStream &stream, const CHBDmsSqlRequest &value) __asm__("FUN_0832e4e0");
CValueStream &operator>>(CValueStream &stream, CHBDmsSqlRequest &value) __asm__("FUN_0832e5b8");
CValueStream &operator<<(CValueStream &stream, const CHBDmsSqlResponse &value) __asm__("FUN_0832dec0");
CValueStream &operator>>(CValueStream &stream, CHBDmsSqlResponse &value) __asm__("FUN_0832e0e0");
CValueStream &operator<<(CValueStream &stream, const CSGDisplayManagementRequest &value) __asm__("FUN_085f6aa4");
CValueStream &operator>>(CValueStream &stream, CSGDisplayManagementRequest &value) __asm__("FUN_085f6cb8");
CValueStream &operator<<(CValueStream &stream, const CSGMediaDetectorResponse &value) __asm__("FUN_084692dc");
CValueStream &operator>>(CValueStream &stream, CSGMediaDetectorResponse &value) __asm__("FUN_084695ec");
CValueStream &operator<<(CValueStream &stream, const CSGMmeDVDPayload &value) __asm__("FUN_08459fcc");
CValueStream &operator>>(CValueStream &stream, CSGMmeDVDPayload &value) __asm__("FUN_0845a52c");
CValueStream &operator<<(CValueStream &stream, const CSGMmePayload &value) __asm__("FUN_08466c88");
CValueStream &operator>>(CValueStream &stream, CSGMmePayload &value) __asm__("FUN_08467008");
CValueStream &operator<<(CValueStream &stream, const CSGMmeRequest &value) __asm__("FUN_08467448");
CValueStream &operator>>(CValueStream &stream, CSGMmeRequest &value) __asm__("FUN_08467554");
CValueStream &operator<<(CValueStream &stream, const CSGMmeExploreResponse &value) __asm__("FUN_08454e7c");
CValueStream &operator>>(CValueStream &stream, CSGMmeExploreResponse &value) __asm__("FUN_08454f94");
CValueStream &operator<<(CValueStream &stream, const CSGMmeRipRequest &value) __asm__("FUN_0845da9c");
CValueStream &operator>>(CValueStream &stream, CSGMmeRipRequest &value) __asm__("FUN_0845de6c");
CValueStream &operator<<(CValueStream &stream, const CSGVideoManagementResponse &value) __asm__("FUN_0847f1a4");
CValueStream &operator>>(CValueStream &stream, CSGVideoManagementResponse &value) __asm__("FUN_0847efbc");
CValueStream &operator<<(CValueStream &stream, const CSPHBrowserResponse &value) __asm__("FUN_0913f050");
CValueStream &operator>>(CValueStream &stream, CSPHBrowserResponse &value) __asm__("FUN_0913f1b4");
CValueStream &operator<<(CValueStream &stream, const CDDRequestData &value) __asm__("FUN_09173588");
CValueStream &operator>>(CValueStream &stream, CDDRequestData &value) __asm__("FUN_09173684");
CValueStream &operator<<(CValueStream &stream, const CSPHMediaAttributes &value) __asm__("FUN_09187458");
CValueStream &operator>>(CValueStream &stream, CSPHMediaAttributes &value) __asm__("FUN_0918774c");
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRequest &value) __asm__("FUN_09188104");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRequest &value) __asm__("FUN_0918828c");
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderRequest &value) __asm__("FUN_09192cb8");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderRequest &value) __asm__("FUN_09192db4");
CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderResponse &value) __asm__("FUN_0919233c");
CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderResponse &value) __asm__("FUN_091924fc");
CValueStream &operator<<(CValueStream &stream, const CSPHMedialistResponse &value) __asm__("FUN_0918e2c0");
CValueStream &operator>>(CValueStream &stream, CSPHMedialistResponse &value) __asm__("FUN_0918e4b0");
CValueStream &operator<<(CValueStream &stream, const CSPUSBSDCData &value) __asm__("FUN_089bedfc");
CValueStream &operator>>(CValueStream &stream, CSPUSBSDCData &value) __asm__("FUN_089bf1b4");

CValueStream &operator<<(CValueStream &stream, const CBrowserRangePair &value)
{
    value.m_0.write(stream);
    value.m_16.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CBrowserRangePair &value)
{
    value.m_0.read(stream);
    value.m_16.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CHBDmsSourceRequest &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    value.m_32.write(stream);
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    value.m_76.write(stream);
    stream << value.m_96;
    stream << value.m_104;
    value.m_108.write(stream);
    value.m_124.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CHBDmsSourceRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    value.m_32.read(stream);
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    value.m_76.read(stream);
    stream >> value.m_96;
    stream >> value.m_104;
    value.m_108.read(stream);
    value.m_124.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CHBDmsSqlRequest &value)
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
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CHBDmsSqlRequest &value)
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
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CHBDmsSqlResponse &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    value.m_108.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CHBDmsSqlResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    value.m_108.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGDisplayManagementRequest &value)
{
    value.m_0.write(stream);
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
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGDisplayManagementRequest &value)
{
    value.m_0.read(stream);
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
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGMediaDetectorResponse &value)
{
    value.m_0.write(stream);
    value.m_32.write(stream);
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGMediaDetectorResponse &value)
{
    value.m_0.read(stream);
    value.m_32.read(stream);
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGMmeDVDPayload &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_28;
    value.m_52.write(stream);
    stream << value.m_88;
    value.m_100.write(stream);
    stream << value.m_124;
    stream << value.m_128;
    stream << value.m_132;
    stream << value.m_136;
    stream << value.m_140;
    stream << value.m_148;
    stream << value.m_152;
    stream << value.m_156;
    stream << value.m_160;
    stream << value.m_164;
    stream << value.m_168;
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_188;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGMmeDVDPayload &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_28;
    value.m_52.read(stream);
    stream >> value.m_88;
    value.m_100.read(stream);
    stream >> value.m_124;
    stream >> value.m_128;
    stream >> value.m_132;
    stream >> value.m_136;
    stream >> value.m_140;
    stream >> value.m_148;
    stream >> value.m_152;
    stream >> value.m_156;
    stream >> value.m_160;
    stream >> value.m_164;
    stream >> value.m_168;
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_188;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGMmePayload &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_104;
    stream << value.m_108;
    stream << value.m_112;
    stream << value.m_120;
    stream << value.m_128;
    stream << value.m_132;
    stream << value.m_140;
    stream << value.m_144;
    stream << value.m_148;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGMmePayload &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_104;
    stream >> value.m_108;
    stream >> value.m_112;
    stream >> value.m_120;
    stream >> value.m_128;
    stream >> value.m_132;
    stream >> value.m_140;
    stream >> value.m_144;
    stream >> value.m_148;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGMmeRequest &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_16;
    value.m_20.write(stream);
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_64;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_96;
    stream << value.m_104;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGMmeRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_16;
    value.m_20.read(stream);
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_64;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_96;
    stream >> value.m_104;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGMmeExploreResponse &value)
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

CValueStream &operator>>(CValueStream &stream, CSGMmeExploreResponse &value)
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

CValueStream &operator<<(CValueStream &stream, const CSGMmeRipRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_28;
    stream << value.m_36;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_96;
    stream << value.m_100;
    value.m_104.write(stream);
    value.m_132.write(stream);
    stream << value.m_180;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGMmeRipRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_28;
    stream >> value.m_36;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_96;
    stream >> value.m_100;
    value.m_104.read(stream);
    value.m_132.read(stream);
    stream >> value.m_180;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGVideoManagementResponse &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    stream << value.m_20;
    stream << value.m_21;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGVideoManagementResponse &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    stream >> value.m_20;
    stream >> value.m_21;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHBrowserResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    value.m_20.write(stream);
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_76;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHBrowserResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    value.m_20.read(stream);
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_76;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CDDRequestData &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.write(stream);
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
    stream << value.m_68;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CDDRequestData &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_8.read(stream);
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
    stream >> value.m_68;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHMediaAttributes &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    value.m_28.write(stream);
    value.m_68.write(stream);
    value.m_108.write(stream);
    value.m_152.write(stream);
    stream << value.m_188;
    stream << value.m_260;
    value.m_272.write(stream);
    stream << value.m_300;
    stream << value.m_304;
    stream << value.m_308;
    stream << value.m_312;
    value.m_316.write(stream);
    stream << value.m_348;
    value.m_352.write(stream);
    stream << value.m_368;
    stream << value.m_372;
    stream << value.m_376;
    stream << value.m_380;
    stream << value.m_384;
    stream << value.m_388;
    stream << value.m_392;
    value.m_396.write(stream);
    stream << value.m_436;
    stream << value.m_440;
    stream << value.m_444;
    stream << value.m_452;
    stream << value.m_456;
    stream << value.m_548;
    stream << value.m_552;
    stream << value.m_556;
    stream << value.m_560;
    stream << value.m_564;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHMediaAttributes &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    value.m_28.read(stream);
    value.m_68.read(stream);
    value.m_108.read(stream);
    value.m_152.read(stream);
    stream >> value.m_188;
    stream >> value.m_260;
    value.m_272.read(stream);
    stream >> value.m_300;
    stream >> value.m_304;
    stream >> value.m_308;
    stream >> value.m_312;
    value.m_316.read(stream);
    stream >> value.m_348;
    value.m_352.read(stream);
    stream >> value.m_368;
    stream >> value.m_372;
    stream >> value.m_376;
    stream >> value.m_380;
    stream >> value.m_384;
    stream >> value.m_388;
    stream >> value.m_392;
    value.m_396.read(stream);
    stream >> value.m_436;
    stream >> value.m_440;
    stream >> value.m_444;
    stream >> value.m_452;
    stream >> value.m_456;
    stream >> value.m_548;
    stream >> value.m_552;
    stream >> value.m_556;
    stream >> value.m_560;
    stream >> value.m_564;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHMediaRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    value.m_64.write(stream);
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
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHMediaRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    value.m_64.read(stream);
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
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderRequest &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    value.m_36.write(stream);
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_92;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    value.m_36.read(stream);
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_92;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHMediaRecorderResponse &value)
{
    value.m_0.write(stream);
    value.m_36.write(stream);
    stream << value.m_80;
    stream << value.m_84;
    value.m_96.write(stream);
    stream << value.m_136;
    stream << value.m_140;
    stream << value.m_144;
    stream << value.m_148;
    stream << value.m_152;
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_200;
    stream << value.m_232;
    stream << value.m_264;
    stream << value.m_280;
    stream << value.m_284;
    value.m_288.write(stream);
    stream << value.m_328;
    stream << value.m_332;
    stream << value.m_336;
    stream << value.m_344;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHMediaRecorderResponse &value)
{
    value.m_0.read(stream);
    value.m_36.read(stream);
    stream >> value.m_80;
    stream >> value.m_84;
    value.m_96.read(stream);
    stream >> value.m_136;
    stream >> value.m_140;
    stream >> value.m_144;
    stream >> value.m_148;
    stream >> value.m_152;
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_184;
    stream >> value.m_200;
    stream >> value.m_232;
    stream >> value.m_264;
    stream >> value.m_280;
    stream >> value.m_284;
    value.m_288.read(stream);
    stream >> value.m_328;
    stream >> value.m_332;
    stream >> value.m_336;
    stream >> value.m_344;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHMedialistResponse &value)
{
    value.m_0.write(stream);
    value.m_68.write(stream);
    stream << value.m_108;
    stream << value.m_112;
    value.m_116.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHMedialistResponse &value)
{
    value.m_0.read(stream);
    value.m_68.read(stream);
    stream >> value.m_108;
    stream >> value.m_112;
    value.m_116.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPUSBSDCData &value)
{
    value.m_0.write(stream);
    stream << value.m_20;
    value.m_24.write(stream);
    stream << value.m_96;
    stream << value.m_100;
    stream << value.m_104;
    stream << value.m_108;
    stream << value.m_112;
    stream << value.m_116;
    stream << value.m_120;
    stream << value.m_124;
    stream << value.m_128;
    stream << value.m_129;
    stream << value.m_130;
    stream << value.m_132;
    stream << value.m_136;
    stream << value.m_140;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPUSBSDCData &value)
{
    value.m_0.read(stream);
    stream >> value.m_20;
    value.m_24.read(stream);
    stream >> value.m_96;
    stream >> value.m_100;
    stream >> value.m_104;
    stream >> value.m_108;
    stream >> value.m_112;
    stream >> value.m_116;
    stream >> value.m_120;
    stream >> value.m_124;
    stream >> value.m_128;
    stream >> value.m_129;
    stream >> value.m_130;
    stream >> value.m_132;
    stream >> value.m_136;
    stream >> value.m_140;
    return stream;
}
