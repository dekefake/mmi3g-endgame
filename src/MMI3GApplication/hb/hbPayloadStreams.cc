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

struct CHBMOSTServiceBrokerRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBMOSTServiceBrokerRequestField &value) __asm__("FUN_080630dc");
CValueStream &operator>>(CValueStream &stream, CHBMOSTServiceBrokerRequestField &value) __asm__("FUN_0806349c");

struct CHBMOSTServiceBrokerRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBMOSTServiceBrokerRequestPartA &value) __asm__("FUN_080623f2");
CValueStream &operator>>(CValueStream &stream, CHBMOSTServiceBrokerRequestPartA &value) __asm__("FUN_080623d4");

struct CHBMOSTServiceBrokerRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBMOSTServiceBrokerRequestPartB &value) __asm__("FUN_080623b6");
CValueStream &operator>>(CValueStream &stream, CHBMOSTServiceBrokerRequestPartB &value) __asm__("FUN_08062398");

struct CHBMOSTServiceBrokerRequestPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBMOSTServiceBrokerRequestPartC &value) __asm__("FUN_0806242e");
CValueStream &operator>>(CValueStream &stream, CHBMOSTServiceBrokerRequestPartC &value) __asm__("FUN_08062410");

struct CHBMOSTServiceBrokerRequestPartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080625e4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080627b4");
    char m_data;
};

struct CSGDriveResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDriveResponseField &value) __asm__("FUN_08f6fe28");
CValueStream &operator>>(CValueStream &stream, CSGDriveResponseField &value) __asm__("FUN_08f6fea8");

struct CSGDriveResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDriveResponsePartA &value) __asm__("FUN_08f6ffc0");
CValueStream &operator>>(CValueStream &stream, CSGDriveResponsePartA &value) __asm__("FUN_08f6fff4");

struct CSGDriveResponsePartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0844da24");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0844da88");
    char m_data;
};

struct CSGDriveResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDriveResponsePartC &value) __asm__("FUN_08f6f970");
CValueStream &operator>>(CValueStream &stream, CSGDriveResponsePartC &value) __asm__("FUN_08f6f9a4");

struct CSGDriveResponsePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDriveResponsePartD &value) __asm__("FUN_08f700fc");
CValueStream &operator>>(CValueStream &stream, CSGDriveResponsePartD &value) __asm__("FUN_08f70130");

struct CSGDriveResponsePartE {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0844dafc");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0844dcfc");
    char m_data;
};

struct CSGDriveResponsePartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDriveResponsePartF &value) __asm__("FUN_0844d80a");
CValueStream &operator>>(CValueStream &stream, CSGDriveResponsePartF &value) __asm__("FUN_0844d7ec");

struct CSGDriveResponsePartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDriveResponsePartG &value) __asm__("FUN_0844d846");
CValueStream &operator>>(CValueStream &stream, CSGDriveResponsePartG &value) __asm__("FUN_0844d828");

struct CSGTVHI01PayloadField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01PayloadField &value) __asm__("FUN_08473e6c");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01PayloadField &value) __asm__("FUN_08473d48");

struct CSGTVHI01PayloadPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01PayloadPartA &value) __asm__("FUN_08479186");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01PayloadPartA &value) __asm__("FUN_08479168");

struct CSGTVHI01PayloadPartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084794b0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08479888");
    char m_data;
};

struct CSGTVHI01PayloadPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01PayloadPartC &value) __asm__("FUN_0807d92c");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01PayloadPartC &value) __asm__("FUN_0807daf4");

struct CSGTVHI01PayloadPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01PayloadPartD &value) __asm__("FUN_0847914a");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01PayloadPartD &value) __asm__("FUN_0847912c");

struct CSGTVHI01PayloadPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01PayloadPartE &value) __asm__("FUN_08474018");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01PayloadPartE &value) __asm__("FUN_08473fe4");

struct CSGTVHI01PayloadPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01PayloadPartF &value) __asm__("FUN_084791fe");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01PayloadPartF &value) __asm__("FUN_084791e0");

struct CSGTVHI01PayloadPartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01PayloadPartG &value) __asm__("FUN_084791c2");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01PayloadPartG &value) __asm__("FUN_084791a4");

struct CSGTVHI01PayloadPartH {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08479518");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084799cc");
    char m_data;
};

struct CSGTVHI01PayloadPartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01PayloadPartI &value) __asm__("FUN_08474400");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01PayloadPartI &value) __asm__("FUN_084743a0");

struct CSGTVHI01PayloadPartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01PayloadPartJ &value) __asm__("FUN_08474494");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01PayloadPartJ &value) __asm__("FUN_08474454");

struct CSGTVHI01PayloadPartK {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01PayloadPartK &value) __asm__("FUN_08479276");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01PayloadPartK &value) __asm__("FUN_08479258");

struct CSGTVHI01PayloadPartL {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01PayloadPartL &value) __asm__("FUN_08474514");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01PayloadPartL &value) __asm__("FUN_084744d4");

struct CSGTVHI01PayloadPartM {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01PayloadPartM &value) __asm__("FUN_08474638");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01PayloadPartM &value) __asm__("FUN_084745f0");

struct CSGTVHI01PayloadPartN {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08479580");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08479b10");
    char m_data;
};

struct CSGTVHI01PayloadPartO {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01PayloadPartO &value) __asm__("FUN_0847923a");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01PayloadPartO &value) __asm__("FUN_0847921c");

struct CSPHCallListsResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHCallListsResponseField &value) __asm__("FUN_09143646");
CValueStream &operator>>(CValueStream &stream, CSPHCallListsResponseField &value) __asm__("FUN_09143628");

struct CSPHCallListsResponsePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_09143804");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0914392c");
    char m_data;
};

struct CSPHCallListsResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHCallListsResponsePartB &value) __asm__("FUN_09143682");
CValueStream &operator>>(CValueStream &stream, CSPHCallListsResponsePartB &value) __asm__("FUN_09143664");

struct CSPHCarServiceResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHCarServiceResponseField &value) __asm__("FUN_09162e8e");
CValueStream &operator>>(CValueStream &stream, CSPHCarServiceResponseField &value) __asm__("FUN_09162e70");

struct CSPHCarServiceResponsePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0808c4d8");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0808c5b4");
    char m_data;
};

struct CSPHCarServiceResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHCarServiceResponsePartB &value) __asm__("FUN_0915fe7c");
CValueStream &operator>>(CValueStream &stream, CSPHCarServiceResponsePartB &value) __asm__("FUN_0915ff1c");

struct CSPHCarServiceResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHCarServiceResponsePartC &value) __asm__("FUN_09162eca");
CValueStream &operator>>(CValueStream &stream, CSPHCarServiceResponsePartC &value) __asm__("FUN_09162eac");

struct CSPHCarServiceResponsePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHCarServiceResponsePartD &value) __asm__("FUN_0915ffbc");
CValueStream &operator>>(CValueStream &stream, CSPHCarServiceResponsePartD &value) __asm__("FUN_0915fffc");

struct CSPHCarServiceResponsePartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHCarServiceResponsePartE &value) __asm__("FUN_0916003c");
CValueStream &operator>>(CValueStream &stream, CSPHCarServiceResponsePartE &value) __asm__("FUN_0916006c");

struct CSPHCarServiceResponsePartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHCarServiceResponsePartF &value) __asm__("FUN_0916009c");
CValueStream &operator>>(CValueStream &stream, CSPHCarServiceResponsePartF &value) __asm__("FUN_091600e4");

struct CSPHCarServiceResponsePartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHCarServiceResponsePartG &value) __asm__("FUN_09162f06");
CValueStream &operator>>(CValueStream &stream, CSPHCarServiceResponsePartG &value) __asm__("FUN_09162ee8");

struct CTunerEntry {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084451e0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084454b8");
    char m_data;
};

struct CSPHIOControllerResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHIOControllerResponseField &value) __asm__("FUN_09181ce6");
CValueStream &operator>>(CValueStream &stream, CSPHIOControllerResponseField &value) __asm__("FUN_09181cc8");

struct CSPHMOSTInfoResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMOSTInfoResponseField &value) __asm__("FUN_09195a86");
CValueStream &operator>>(CValueStream &stream, CSPHMOSTInfoResponseField &value) __asm__("FUN_09195a68");

struct CSPHMOSTInfoResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMOSTInfoResponsePartA &value) __asm__("FUN_091945f8");
CValueStream &operator>>(CValueStream &stream, CSPHMOSTInfoResponsePartA &value) __asm__("FUN_09194638");

struct CSPHMOSTInfoResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMOSTInfoResponsePartB &value) __asm__("FUN_09195afe");
CValueStream &operator>>(CValueStream &stream, CSPHMOSTInfoResponsePartB &value) __asm__("FUN_09195ae0");

struct CSPHMOSTInfoResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMOSTInfoResponsePartC &value) __asm__("FUN_09195ac2");
CValueStream &operator>>(CValueStream &stream, CSPHMOSTInfoResponsePartC &value) __asm__("FUN_09195aa4");

struct CValueMessageField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_091a1114");
    CValueStream &read(CValueStream &stream) __asm__("FUN_091a1294");
    char m_data;
};

struct CValueMessagePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CValueMessagePartA &value) __asm__("FUN_0912700a");
CValueStream &operator>>(CValueStream &stream, CValueMessagePartA &value) __asm__("FUN_09126fec");

struct CStatusValuesField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CStatusValuesField &value) __asm__("FUN_0871c7ee");
CValueStream &operator>>(CValueStream &stream, CStatusValuesField &value) __asm__("FUN_0871c7d0");

struct CStatusValuesPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CStatusValuesPartA &value) __asm__("FUN_0871c8a2");
CValueStream &operator>>(CValueStream &stream, CStatusValuesPartA &value) __asm__("FUN_0871c884");

struct CStatusValuesPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CStatusValuesPartB &value) __asm__("FUN_0871c8de");
CValueStream &operator>>(CValueStream &stream, CStatusValuesPartB &value) __asm__("FUN_0871c8c0");

struct CStatusValuesPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CStatusValuesPartC &value) __asm__("FUN_0871c91a");
CValueStream &operator>>(CValueStream &stream, CStatusValuesPartC &value) __asm__("FUN_0871c8fc");

struct CStatusValuesPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CStatusValuesPartD &value) __asm__("FUN_0871c956");
CValueStream &operator>>(CValueStream &stream, CStatusValuesPartD &value) __asm__("FUN_0871c938");

struct CStatusValuesPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CStatusValuesPartE &value) __asm__("FUN_0907a800");
CValueStream &operator>>(CValueStream &stream, CStatusValuesPartE &value) __asm__("FUN_0907a7a0");

struct CStatusValuesPartF {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0871cb34");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0871cc6c");
    char m_data;
};

struct CStatusValuesPartG {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0871cce0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0871cf28");
    char m_data;
};

struct CStatusValuesPartH {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CStatusValuesPartH &value) __asm__("FUN_0907ab7c");
CValueStream &operator>>(CValueStream &stream, CStatusValuesPartH &value) __asm__("FUN_0907ab14");

struct CStatusValuesPartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CStatusValuesPartI &value) __asm__("FUN_0871c866");
CValueStream &operator>>(CValueStream &stream, CStatusValuesPartI &value) __asm__("FUN_0871c848");

struct CStatusValuesPartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CStatusValuesPartJ &value) __asm__("FUN_0871c82a");
CValueStream &operator>>(CValueStream &stream, CStatusValuesPartJ &value) __asm__("FUN_0871c80c");

struct CSPHSSSResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSSSResponseField &value) __asm__("FUN_091b0bba");
CValueStream &operator>>(CValueStream &stream, CSPHSSSResponseField &value) __asm__("FUN_091b0b9c");

struct CHBPairList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0806c720");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0806c67c");
    char m_data;
};

struct CSPHSSSResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSSSResponsePartA &value) __asm__("FUN_091b0bf6");
CValueStream &operator>>(CValueStream &stream, CSPHSSSResponsePartA &value) __asm__("FUN_091b0bd8");

struct CSPHSWDownloadResponseField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0872f94c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08730060");
    char m_data;
};

struct CSPHSWDownloadResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSWDownloadResponsePartA &value) __asm__("FUN_0872f70c");
CValueStream &operator>>(CValueStream &stream, CSPHSWDownloadResponsePartA &value) __asm__("FUN_0872fffc");

struct CSPHSWDownloadResponsePartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0872f9b4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0872fba4");
    char m_data;
};

struct CSPHSWDownloadResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSWDownloadResponsePartC &value) __asm__("FUN_0872f51a");
CValueStream &operator>>(CValueStream &stream, CSPHSWDownloadResponsePartC &value) __asm__("FUN_0872f4fc");

struct CSPHSWDownloadResponsePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHSWDownloadResponsePartD &value) __asm__("FUN_0872f64a");
CValueStream &operator>>(CValueStream &stream, CSPHSWDownloadResponsePartD &value) __asm__("FUN_0872f62c");

struct CHBMOSTServiceBrokerRequest {
    CHBMOSTServiceBrokerRequestField m_0;
    char m_pad1[31];
    unsigned m_32;
    CHBMOSTServiceBrokerRequestField m_36;
    char m_pad37[31];
    unsigned char m_68;
    char m_pad69[3];
    CHBMOSTServiceBrokerRequestPartA m_72;
    char m_pad73[11];
    unsigned char m_84;
    char m_pad85[1];
    short m_86;
    unsigned char m_88;
    char m_pad89[3];
    CHBMOSTServiceBrokerRequestPartB m_92;
    char m_pad93[3];
    CHBMOSTServiceBrokerRequestPartC m_96;
    char m_pad97[3];
    CHBMOSTServiceBrokerRequestPartD m_100;
    char m_pad101[15];
    short m_116;
    char m_pad118[2];
    CHBMOSTServiceBrokerRequestPartB m_120;
    char m_pad121[3];
    short m_124;
    short m_126;
};

struct CSGDriveResponse {
    CSGDriveResponseField m_0;
    char m_pad1[43];
    CSGDriveResponsePartA m_44;
    char m_pad45[11];
    CSGDriveResponsePartB m_56;
    char m_pad57[15];
    CSGDriveResponsePartC m_72;
    char m_pad73[11];
    CSGDriveResponsePartD m_84;
    char m_pad85[11];
    CSGDriveResponsePartE m_96;
    char m_pad97[15];
    unsigned m_112;
    CSGDriveResponsePartF m_116;
    char m_pad117[3];
    CSGDriveResponsePartG m_120;
    char m_pad121[3];
    CSGDriveResponsePartG m_124;
};

struct CSGTVHI01Payload {
    CSGTVHI01PayloadField m_0;
    char m_pad1[75];
    unsigned m_76;
    unsigned m_80;
    unsigned m_84;
    CSGTVHI01PayloadPartA m_88;
    char m_pad89[3];
    CSGTVHI01PayloadPartB m_92;
    char m_pad93[27];
    unsigned char m_120;
    char m_pad121[3];
    CSGTVHI01PayloadPartC m_124;
    char m_pad125[23];
    unsigned char m_148;
    char m_pad149[3];
    CSGTVHI01PayloadPartC m_152;
    char m_pad153[23];
    unsigned char m_176;
    char m_pad177[3];
    CSGTVHI01PayloadPartD m_180;
    char m_pad181[3];
    CSGTVHI01PayloadPartE m_184;
    char m_pad185[7];
    CSGTVHI01PayloadPartF m_192;
    char m_pad193[3];
    CSGTVHI01PayloadPartG m_196;
    char m_pad197[3];
    unsigned m_200;
    unsigned char m_204;
    char m_pad205[3];
    CSGTVHI01PayloadPartH m_208;
    char m_pad209[47];
    CSGTVHI01PayloadPartI m_256;
    char m_pad257[71];
    CSGTVHI01PayloadPartJ m_328;
    char m_pad329[11];
    CSGTVHI01PayloadPartK m_340;
    char m_pad341[3];
    CSGTVHI01PayloadPartL m_344;
    char m_pad345[7];
    CSGTVHI01PayloadPartM m_352;
    char m_pad353[15];
    CSGTVHI01PayloadPartN m_368;
    char m_pad369[43];
    CSGTVHI01PayloadPartO m_412;
};

struct CSPHCallListsResponse {
    CSPHCallListsResponseField m_0;
    char m_pad1[3];
    CSPHCallListsResponsePartA m_4;
    char m_pad5[35];
    CSPHCallListsResponsePartA m_40;
    char m_pad41[35];
    CSPHCallListsResponsePartA m_76;
    char m_pad77[35];
    CSPHCallListsResponsePartA m_112;
    char m_pad113[35];
    CSPHCallListsResponsePartA m_148;
    char m_pad149[35];
    CSPHCallListsResponsePartA m_184;
    char m_pad185[35];
    CSPHCallListsResponsePartB m_220;
    char m_pad221[3];
    unsigned m_224;
};

struct CSPHCarServiceResponse {
    CSPHCarServiceResponseField m_0;
    char m_pad1[3];
    unsigned char m_4;
    char m_pad5[3];
    CSPHCarServiceResponsePartA m_8;
    char m_pad9[15];
    CSPHCarServiceResponsePartB m_24;
    char m_pad25[55];
    CSPHCarServiceResponsePartC m_80;
    char m_pad81[3];
    unsigned m_84;
    CSPHCarServiceResponsePartD m_88;
    char m_pad89[15];
    CSPHCarServiceResponsePartE m_104;
    char m_pad105[3];
    unsigned m_108;
    unsigned m_112;
    short m_116;
    short m_118;
    unsigned m_120;
    CSPHCarServiceResponsePartF m_124;
    char m_pad125[19];
    CSPHCarServiceResponsePartG m_144;
    char m_pad145[3];
    unsigned m_148;
    unsigned m_152;
    unsigned m_156;
    unsigned m_160;
    unsigned m_164;
    unsigned m_168;
    unsigned m_172;
    unsigned m_176;
    unsigned m_180;
    unsigned m_184;
};

struct CSPHIOControllerRequest {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    char m_pad3[1];
    CTunerEntry m_4;
};

struct CSPHIOControllerResponse {
    CTunerEntry m_0;
    char m_pad1[15];
    unsigned char m_16;
    unsigned char m_17;
    unsigned char m_18;
    char m_pad19[1];
    CSPHIOControllerResponseField m_20;
    char m_pad21[3];
    CTunerEntry m_24;
};

struct CSPHMOSTInfoResponse {
    unsigned char m_0;
    char m_pad1[3];
    CSPHMOSTInfoResponseField m_4;
    char m_pad5[3];
    CSPHMOSTInfoResponsePartA m_8;
    char m_pad9[3];
    CSPHMOSTInfoResponsePartB m_12;
    char m_pad13[3];
    short m_16;
    unsigned char m_18;
    char m_pad19[1];
    CSPHMOSTInfoResponsePartC m_20;
    char m_pad21[3];
    CSPHCarServiceResponsePartA m_24;
    char m_pad25[15];
    CHBMOSTServiceBrokerRequestPartD m_40;
    char m_pad41[15];
    short m_56;
};

struct CValueMessage {
    int m_0;
    int m_4;
    CValueMessageField m_8;
    char m_pad9[39];
    int m_48;
    unsigned m_52;
    unsigned m_56;
    int m_60;
    int m_64;
    int m_68;
    int m_72;
    CHBString m_76;
    CValueMessagePartA m_80;
    char m_pad81[3];
    long m_84;
    int m_88;
    int m_92;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
    int m_112;
};

struct CStatusValues {
    CStatusValuesField m_0;
    char m_pad1[3];
    CHBString m_4;
    CHBString m_8;
    CStatusValuesPartA m_12;
    char m_pad13[19];
    CStatusValuesPartB m_32;
    char m_pad33[27];
    CStatusValuesPartC m_60;
    char m_pad61[31];
    CStatusValuesPartD m_92;
    char m_pad93[11];
    CStatusValuesPartE m_104;
    char m_pad105[19];
    CStatusValuesPartF m_124;
    char m_pad125[31];
    CStatusValuesPartG m_156;
    char m_pad157[23];
    CStatusValuesPartH m_180;
    char m_pad181[31];
    CStatusValuesPartI m_212;
    char m_pad213[3];
    CStatusValuesPartJ m_216;
};

struct CSPHSSSResponse {
    CSPHSSSResponseField m_0;
    char m_pad1[3];
    CHBPairList m_4;
    char m_pad5[15];
    CHBString m_20;
    CSPHSSSResponsePartA m_24;
};

struct CSPHSWDownloadResponse {
    CSPHSWDownloadResponseField m_0;
    char m_pad1[67];
    CSPHSWDownloadResponsePartA m_68;
    char m_pad69[55];
    unsigned m_124;
    CSPHSWDownloadResponsePartB m_128;
    char m_pad129[15];
    CSPHSWDownloadResponsePartC m_144;
    char m_pad145[3];
    CHBPairList m_148;
    char m_pad149[15];
    CSPHSWDownloadResponsePartD m_164;
    char m_pad165[3];
    long m_168;
    CHBString m_172;
    CHBString m_176;
    long m_180;
    long m_184;
    CHBString m_188;
};

CValueStream &operator<<(CValueStream &stream, const CHBMOSTServiceBrokerRequest &value) __asm__("FUN_08062648");
CValueStream &operator>>(CValueStream &stream, CHBMOSTServiceBrokerRequest &value) __asm__("FUN_08062828");
CValueStream &operator<<(CValueStream &stream, const CSGDriveResponse &value) __asm__("FUN_0844db60");
CValueStream &operator>>(CValueStream &stream, CSGDriveResponse &value) __asm__("FUN_0844dd70");
CValueStream &operator<<(CValueStream &stream, const CSGTVHI01Payload &value) __asm__("FUN_084795e8");
CValueStream &operator>>(CValueStream &stream, CSGTVHI01Payload &value) __asm__("FUN_08479b84");
CValueStream &operator<<(CValueStream &stream, const CSPHCallListsResponse &value) __asm__("FUN_0914386c");
CValueStream &operator>>(CValueStream &stream, CSPHCallListsResponse &value) __asm__("FUN_091439a0");
CValueStream &operator<<(CValueStream &stream, const CSPHCarServiceResponse &value) __asm__("FUN_09163098");
CValueStream &operator>>(CValueStream &stream, CSPHCarServiceResponse &value) __asm__("FUN_091633c4");
CValueStream &operator<<(CValueStream &stream, const CSPHIOControllerRequest &value) __asm__("FUN_091822bc");
CValueStream &operator>>(CValueStream &stream, CSPHIOControllerRequest &value) __asm__("FUN_09182338");
CValueStream &operator<<(CValueStream &stream, const CSPHIOControllerResponse &value) __asm__("FUN_09181e28");
CValueStream &operator>>(CValueStream &stream, CSPHIOControllerResponse &value) __asm__("FUN_09181fa8");
CValueStream &operator<<(CValueStream &stream, const CSPHMOSTInfoResponse &value) __asm__("FUN_09195c60");
CValueStream &operator>>(CValueStream &stream, CSPHMOSTInfoResponse &value) __asm__("FUN_09195e58");
CValueStream &operator<<(CValueStream &stream, const CValueMessage &value) __asm__("FUN_091a117c");
CValueStream &operator>>(CValueStream &stream, CValueMessage &value) __asm__("FUN_091a1308");
CValueStream &operator<<(CValueStream &stream, const CStatusValues &value) __asm__("FUN_0871cd48");
CValueStream &operator>>(CValueStream &stream, CStatusValues &value) __asm__("FUN_0871cf9c");
CValueStream &operator<<(CValueStream &stream, const CSPHSSSResponse &value) __asm__("FUN_091b0d3c");
CValueStream &operator>>(CValueStream &stream, CSPHSSSResponse &value) __asm__("FUN_091b0e9c");
CValueStream &operator<<(CValueStream &stream, const CSPHSWDownloadResponse &value) __asm__("FUN_0872fa18");
CValueStream &operator>>(CValueStream &stream, CSPHSWDownloadResponse &value) __asm__("FUN_087300d4");

CValueStream &operator<<(CValueStream &stream, const CHBMOSTServiceBrokerRequest &value)
{
    stream << value.m_0;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_84;
    stream << value.m_86;
    stream << value.m_88;
    stream << value.m_92;
    stream << value.m_96;
    value.m_100.write(stream);
    stream << value.m_116;
    stream << value.m_120;
    stream << value.m_124;
    stream << value.m_126;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CHBMOSTServiceBrokerRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_84;
    stream >> value.m_86;
    stream >> value.m_88;
    stream >> value.m_92;
    stream >> value.m_96;
    value.m_100.read(stream);
    stream >> value.m_116;
    stream >> value.m_120;
    stream >> value.m_124;
    stream >> value.m_126;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGDriveResponse &value)
{
    stream << value.m_0;
    stream << value.m_44;
    value.m_56.write(stream);
    stream << value.m_72;
    stream << value.m_84;
    value.m_96.write(stream);
    stream << value.m_112;
    stream << value.m_116;
    stream << value.m_120;
    stream << value.m_124;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGDriveResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_44;
    value.m_56.read(stream);
    stream >> value.m_72;
    stream >> value.m_84;
    value.m_96.read(stream);
    stream >> value.m_112;
    stream >> value.m_116;
    stream >> value.m_120;
    stream >> value.m_124;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGTVHI01Payload &value)
{
    stream << value.m_0;
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_88;
    value.m_92.write(stream);
    stream << value.m_120;
    stream << value.m_124;
    stream << value.m_148;
    stream << value.m_152;
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_192;
    stream << value.m_196;
    stream << value.m_200;
    stream << value.m_204;
    value.m_208.write(stream);
    stream << value.m_256;
    stream << value.m_328;
    stream << value.m_340;
    stream << value.m_344;
    stream << value.m_352;
    value.m_368.write(stream);
    stream << value.m_412;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTVHI01Payload &value)
{
    stream >> value.m_0;
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_88;
    value.m_92.read(stream);
    stream >> value.m_120;
    stream >> value.m_124;
    stream >> value.m_148;
    stream >> value.m_152;
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_184;
    stream >> value.m_192;
    stream >> value.m_196;
    stream >> value.m_200;
    stream >> value.m_204;
    value.m_208.read(stream);
    stream >> value.m_256;
    stream >> value.m_328;
    stream >> value.m_340;
    stream >> value.m_344;
    stream >> value.m_352;
    value.m_368.read(stream);
    stream >> value.m_412;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHCallListsResponse &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    value.m_40.write(stream);
    value.m_76.write(stream);
    value.m_112.write(stream);
    value.m_148.write(stream);
    value.m_184.write(stream);
    stream << value.m_220;
    stream << value.m_224;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHCallListsResponse &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    value.m_40.read(stream);
    value.m_76.read(stream);
    value.m_112.read(stream);
    value.m_148.read(stream);
    value.m_184.read(stream);
    stream >> value.m_220;
    stream >> value.m_224;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHCarServiceResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.write(stream);
    stream << value.m_24;
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_104;
    stream << value.m_108;
    stream << value.m_112;
    stream << value.m_116;
    stream << value.m_118;
    stream << value.m_120;
    stream << value.m_124;
    stream << value.m_144;
    stream << value.m_148;
    stream << value.m_152;
    stream << value.m_156;
    stream << value.m_160;
    stream << value.m_164;
    stream << value.m_168;
    stream << value.m_172;
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_184;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHCarServiceResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_8.read(stream);
    stream >> value.m_24;
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_104;
    stream >> value.m_108;
    stream >> value.m_112;
    stream >> value.m_116;
    stream >> value.m_118;
    stream >> value.m_120;
    stream >> value.m_124;
    stream >> value.m_144;
    stream >> value.m_148;
    stream >> value.m_152;
    stream >> value.m_156;
    stream >> value.m_160;
    stream >> value.m_164;
    stream >> value.m_168;
    stream >> value.m_172;
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_184;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHIOControllerRequest &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_2;
    value.m_4.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHIOControllerRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_2;
    value.m_4.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHIOControllerResponse &value)
{
    value.m_0.write(stream);
    stream << value.m_16;
    stream << value.m_17;
    stream << value.m_18;
    stream << value.m_20;
    value.m_24.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHIOControllerResponse &value)
{
    value.m_0.read(stream);
    stream >> value.m_16;
    stream >> value.m_17;
    stream >> value.m_18;
    stream >> value.m_20;
    value.m_24.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHMOSTInfoResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_18;
    stream << value.m_20;
    value.m_24.write(stream);
    value.m_40.write(stream);
    stream << value.m_56;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHMOSTInfoResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_18;
    stream >> value.m_20;
    value.m_24.read(stream);
    value.m_40.read(stream);
    stream >> value.m_56;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CValueMessage &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.write(stream);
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
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CValueMessage &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_8.read(stream);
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
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CStatusValues &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_32;
    stream << value.m_60;
    stream << value.m_92;
    stream << value.m_104;
    value.m_124.write(stream);
    value.m_156.write(stream);
    stream << value.m_180;
    stream << value.m_212;
    stream << value.m_216;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CStatusValues &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_32;
    stream >> value.m_60;
    stream >> value.m_92;
    stream >> value.m_104;
    value.m_124.read(stream);
    value.m_156.read(stream);
    stream >> value.m_180;
    stream >> value.m_212;
    stream >> value.m_216;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHSSSResponse &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    stream << value.m_20;
    stream << value.m_24;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHSSSResponse &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    stream >> value.m_20;
    stream >> value.m_24;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHSWDownloadResponse &value)
{
    value.m_0.write(stream);
    stream << value.m_68;
    stream << value.m_124;
    value.m_128.write(stream);
    stream << value.m_144;
    value.m_148.write(stream);
    stream << value.m_164;
    stream << value.m_168;
    stream << value.m_172;
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_188;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHSWDownloadResponse &value)
{
    value.m_0.read(stream);
    stream >> value.m_68;
    stream >> value.m_124;
    value.m_128.read(stream);
    stream >> value.m_144;
    value.m_148.read(stream);
    stream >> value.m_164;
    stream >> value.m_168;
    stream >> value.m_172;
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_184;
    stream >> value.m_188;
    return stream;
}
