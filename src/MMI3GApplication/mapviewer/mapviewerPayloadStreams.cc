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

struct CGMap2DGMap2DPayloadField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CGMap2DGMap2DPayloadField &value) __asm__("FUN_08168d6e");

struct CGMap2DGMap2DPayloadPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CGMap2DGMap2DPayloadPartA &value) __asm__("FUN_0810f3ba");

struct CGMap2DGMap2DPayloadPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CGMap2DGMap2DPayloadPartB &value) __asm__("FUN_08168de6");

struct CGMap2DGMap2DPayloadPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CGMap2DGMap2DPayloadPartC &value) __asm__("FUN_08d30b74");

struct CGMap2DGMap2DPayloadPartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08d2d700");
    char m_data;
};

struct CGMap2DGMap2DPayloadPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CGMap2DGMap2DPayloadPartE &value) __asm__("FUN_08d321b0");

struct CGMap2DGMap2DPayloadPartF {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08d2d768");
    char m_data;
};

struct CGMap2DGMap2DPayloadPartG {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_081698d0");
    char m_data;
};

struct CGMap2DGMap2DPayloadPartH {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08d2d7d0");
    char m_data;
};

struct CGMap2DGMap2DPayloadPartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CGMap2DGMap2DPayloadPartI &value) __asm__("FUN_08d30ca4");

struct CGMap2DGMap2DPayloadPartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CGMap2DGMap2DPayloadPartJ &value) __asm__("FUN_08d3224c");

struct CGMapIZResponseField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08d25244");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08d25320");
    char m_data;
};

struct CGMapIZResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CGMapIZResponsePartA &value) __asm__("FUN_08d30ca4");
CValueStream &operator>>(CValueStream &stream, CGMapIZResponsePartA &value) __asm__("FUN_08d30ce4");

struct CMapPresCtrlHelperRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CMapPresCtrlHelperRequestField &value) __asm__("FUN_08d66394");
CValueStream &operator>>(CValueStream &stream, CMapPresCtrlHelperRequestField &value) __asm__("FUN_08d663c4");

struct CMapPresCtrlHelperRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CMapPresCtrlHelperRequestPartA &value) __asm__("FUN_09070efa");
CValueStream &operator>>(CValueStream &stream, CMapPresCtrlHelperRequestPartA &value) __asm__("FUN_09070edc");

struct CMapPresCtrlHelperRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CMapPresCtrlHelperRequestPartB &value) __asm__("FUN_0816ac7a");
CValueStream &operator>>(CValueStream &stream, CMapPresCtrlHelperRequestPartB &value) __asm__("FUN_0816ac5c");

struct CMapPresCtrlHelperRequestPartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0816b260");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0816bb50");
    char m_data;
};

struct CMapPresCtrlHelperRequestPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CMapPresCtrlHelperRequestPartD &value) __asm__("FUN_09070f36");
CValueStream &operator>>(CValueStream &stream, CMapPresCtrlHelperRequestPartD &value) __asm__("FUN_09070f18");

struct CMapPresCtrlHelperResponseField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08169398");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08169640");
    char m_data;
};

struct CHBIntList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080ec7f4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080ec98c");
    char m_data;
};

struct CSGMapAppSGMapAppPayloadField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadField &value) __asm__("FUN_08168e5e");

struct CSGMapAppSGMapAppPayloadPartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_081696e0");
    char m_data;
};

struct CSGMapAppSGMapAppPayloadPartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08169748");
    char m_data;
};

struct CSGMapAppSGMapAppPayloadPartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_081692d0");
    char m_data;
};

struct CSGMapAppSGMapAppPayloadPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartD &value) __asm__("FUN_08168ed6");

struct CSGMapAppSGMapAppPayloadPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartE &value) __asm__("FUN_08168e9a");

struct CSGMapAppSGMapAppPayloadPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartF &value) __asm__("FUN_08168daa");

struct CSGMapAppSGMapAppPayloadPartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartG &value) __asm__("FUN_08d6680c");

struct CSGMapAppSGMapAppPayloadPartH {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08169334");
    char m_data;
};

struct CSGMapAppSGMapAppPayloadPartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartI &value) __asm__("FUN_08d31ba8");

struct CSGMapAppSGMapAppPayloadPartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartJ &value) __asm__("FUN_08d66394");

struct CSGMapAppSGMapAppPayloadPartK {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_081697d8");
    char m_data;
};

struct CSGMapAppSGMapAppPayloadPartL {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartL &value) __asm__("FUN_08d6692c");

struct CSGMapAppSGMapAppPayloadPartM {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08169868");
    char m_data;
};

struct CSGMapAppSGMapAppPayloadPartN {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartN &value) __asm__("FUN_08d682c4");

struct CSGMapAppSGMapAppPayloadPartO {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartO &value) __asm__("FUN_08168f4e");

struct CSGMapAppSGMapAppPayloadPartP {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartP &value) __asm__("FUN_08168f8a");

struct CSGMapAppSGMapAppPayloadPartQ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartQ &value) __asm__("FUN_08d67400");

struct CSGMapAppSGMapAppPayloadPartR {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartR &value) __asm__("FUN_08d31610");

struct CSGMapAppSGMapAppPayloadPartS {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartS &value) __asm__("FUN_08168e22");

struct CSGMapAppSGMapAppPayloadPartT {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08169938");
    char m_data;
};

struct CSGMapAppSGMapAppPayloadPartU {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartU &value) __asm__("FUN_08344ab0");

struct CSGMapAppSGMapAppPayloadPartV {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08169398");
    char m_data;
};

struct CSGMapAppSGMapAppPayloadPartW {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayloadPartW &value) __asm__("FUN_0810f3f6");

struct CSPHMapViewerAttributesField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributesField &value) __asm__("FUN_09066c7a");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributesField &value) __asm__("FUN_09066c5c");

struct CSPHMapViewerAttributesPartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0808c4d8");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0808c5b4");
    char m_data;
};

struct CSPHMapViewerAttributesPartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_09066ff0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_090671cc");
    char m_data;
};

struct CSPHMapViewerAttributesPartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_081692d0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08169498");
    char m_data;
};

struct CSPHMapViewerAttributesPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributesPartD &value) __asm__("FUN_08168d6e");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributesPartD &value) __asm__("FUN_08168d50");

struct CSPHMapViewerAttributesPartE {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08169334");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0816957c");
    char m_data;
};

struct CSPHMapViewerAttributesPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributesPartF &value) __asm__("FUN_0810f3ba");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributesPartF &value) __asm__("FUN_0810f39c");

struct CSPHMapViewerAttributesPartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributesPartG &value) __asm__("FUN_09061b5a");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributesPartG &value) __asm__("FUN_09061b3c");

struct CSPHMapViewerAttributesPartH {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributesPartH &value) __asm__("FUN_09066cb6");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributesPartH &value) __asm__("FUN_09066c98");

struct CSPHMapViewerAttributesPartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributesPartI &value) __asm__("FUN_09066b8a");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributesPartI &value) __asm__("FUN_09066b6c");

struct CSPHMapViewerAttributesPartJ {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_09067058");
    CValueStream &read(CValueStream &stream) __asm__("FUN_090676c4");
    char m_data;
};

struct CSPHMapViewerAttributesPartK {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributesPartK &value) __asm__("FUN_09066cf2");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributesPartK &value) __asm__("FUN_09066cd4");

struct CSPHMapViewerAttributesPartL {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributesPartL &value) __asm__("FUN_09066c3e");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributesPartL &value) __asm__("FUN_09066c20");

struct CSPHMapViewerAttributesPartM {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributesPartM &value) __asm__("FUN_09066d2e");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributesPartM &value) __asm__("FUN_09066d10");

struct CSPHMapViewerAttributesPartN {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributesPartN &value) __asm__("FUN_09061c48");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributesPartN &value) __asm__("FUN_09061c7c");

struct CSPHMapViewerAttributesPartO {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributesPartO &value) __asm__("FUN_09066c02");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributesPartO &value) __asm__("FUN_09066be4");

struct CSPHMapViewerAttributesPartP {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributesPartP &value) __asm__("FUN_09061970");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributesPartP &value) __asm__("FUN_09061910");

struct CSPHMapViewerAttributesPartQ {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0906738c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_090677d8");
    char m_data;
};

struct CSPHMapViewerAttributesPartR {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributesPartR &value) __asm__("FUN_09061cb0");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributesPartR &value) __asm__("FUN_09061cf0");

struct CSPHMapViewerAttributesPartS {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_090670c0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_09067314");
    char m_data;
};

struct CSPHMapViewerRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerRequestField &value) __asm__("FUN_090617aa");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerRequestField &value) __asm__("FUN_0906178c");

struct CSPHMapViewerRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerRequestPartA &value) __asm__("FUN_085d010c");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerRequestPartA &value) __asm__("FUN_085d01d0");

struct CSPHMapViewerRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerRequestPartB &value) __asm__("FUN_09068062");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerRequestPartB &value) __asm__("FUN_09068044");

struct CHBFlagWord {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBFlagWord &value) __asm__("FUN_08158a72");
CValueStream &operator>>(CValueStream &stream, CHBFlagWord &value) __asm__("FUN_08158a54");

struct CSPHMapViewerRequestPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerRequestPartC &value) __asm__("FUN_0906809e");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerRequestPartC &value) __asm__("FUN_09068080");

struct CSPHMapViewerRequestPartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_09068324");
    CValueStream &read(CValueStream &stream) __asm__("FUN_09068704");
    char m_data;
};

struct CSPHMapViewerRequestPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerRequestPartE &value) __asm__("FUN_090680da");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerRequestPartE &value) __asm__("FUN_090680bc");

struct CSPHMapViewerRequestPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerRequestPartF &value) __asm__("FUN_09068116");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerRequestPartF &value) __asm__("FUN_090680f8");

struct CGMap2DMessageGMap2DPayloadField {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGMap2DMessageGMap2DPayloadField &value) __asm__("FUN_08168d50");

struct CGMap2DMessageGMap2DPayloadPartA {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGMap2DMessageGMap2DPayloadPartA &value) __asm__("FUN_0810f39c");

struct CGMap2DMessageGMap2DPayloadPartB {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGMap2DMessageGMap2DPayloadPartB &value) __asm__("FUN_08168dc8");

struct CGMap2DMessageGMap2DPayloadPartC {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGMap2DMessageGMap2DPayloadPartC &value) __asm__("FUN_08d30c00");

struct CGMap2DMessageGMap2DPayloadPartD {
    CValueStream &read(CValueStream &stream) __asm__("FUN_08d2da8c");
    char m_data;
};

struct CGMap2DMessageGMap2DPayloadPartE {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGMap2DMessageGMap2DPayloadPartE &value) __asm__("FUN_08d326bc");

struct CGMap2DMessageGMap2DPayloadPartF {
    CValueStream &read(CValueStream &stream) __asm__("FUN_08d2dbcc");
    char m_data;
};

struct CGMap2DMessageGMap2DPayloadPartG {
    CValueStream &read(CValueStream &stream) __asm__("FUN_0816a098");
    char m_data;
};

struct CGMap2DMessageGMap2DPayloadPartH {
    CValueStream &read(CValueStream &stream) __asm__("FUN_08d2d68c");
    char m_data;
};

struct CGMap2DMessageGMap2DPayloadPartI {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGMap2DMessageGMap2DPayloadPartI &value) __asm__("FUN_08d30ce4");

struct CGMap2DMessageGMap2DPayloadPartJ {
    char m_data;
};
CValueStream &operator>>(CValueStream &stream, CGMap2DMessageGMap2DPayloadPartJ &value) __asm__("FUN_08d32418");

struct CGMap2DGMap2DPayload {
    CGMap2DGMap2DPayloadField m_0;
    char m_pad1[3];
    CGMap2DGMap2DPayloadPartA m_4;
    char m_pad5[3];
    long m_8;
    unsigned m_12;
    CGMap2DGMap2DPayloadPartB m_16;
    char m_pad17[3];
    unsigned m_20;
    CGMap2DGMap2DPayloadPartC m_24;
    char m_pad25[15];
    CGMap2DGMap2DPayloadPartD m_40;
    char m_pad41[35];
    CGMap2DGMap2DPayloadPartE m_76;
    char m_pad77[127];
    unsigned m_204;
    CGMap2DGMap2DPayloadPartF m_208;
    char m_pad209[31];
    CGMap2DGMap2DPayloadPartG m_240;
    char m_pad241[51];
    CGMap2DGMap2DPayloadPartE m_292;
    char m_pad293[127];
    CGMap2DGMap2DPayloadPartH m_420;
    char m_pad421[31];
    CGMap2DGMap2DPayloadPartI m_452;
    char m_pad453[31];
    CGMap2DGMap2DPayloadPartE m_484;
    char m_pad485[127];
    CGMap2DGMap2DPayloadPartE m_612;
    char m_pad613[127];
    CGMap2DGMap2DPayloadPartC m_740;
    char m_pad741[15];
    CGMap2DGMap2DPayloadPartI m_756;
    char m_pad757[31];
    int m_788;
    unsigned m_792;
    CGMap2DGMap2DPayloadPartJ m_796;
};

struct CGMapIZResponse {
    unsigned m_0;
    short m_4;
    char m_pad6[2];
    CGMapIZResponseField m_8;
    char m_pad9[59];
    CGMapIZResponsePartA m_68;
    char m_pad69[31];
    unsigned m_100;
    short m_104;
    char m_pad106[2];
    unsigned m_108;
};

struct CGMapJVResponse {
    unsigned m_0;
    short m_4;
    char m_pad6[2];
    CGMapIZResponseField m_8;
};

struct CMapPresCtrlHelperRequest {
    CMapPresCtrlHelperRequestField m_0;
    char m_pad1[7];
    unsigned char m_8;
    char m_pad9[3];
    CMapPresCtrlHelperRequestPartA m_12;
    char m_pad13[3];
    CMapPresCtrlHelperRequestPartB m_16;
    char m_pad17[3];
    CMapPresCtrlHelperRequestPartC m_20;
    char m_pad21[31];
    CMapPresCtrlHelperRequestPartD m_52;
};

struct CMapPresCtrlHelperResponse {
    CMapPresCtrlHelperResponseField m_0;
    char m_pad1[179];
    CMapPresCtrlHelperRequestPartA m_180;
    char m_pad181[3];
    CHBIntList m_184;
    char m_pad185[15];
    CMapPresCtrlHelperRequestPartD m_200;
};

struct CSGMapAppSGMapAppPayload {
    unsigned m_0;
    unsigned char m_4;
    char m_pad5[3];
    CSGMapAppSGMapAppPayloadField m_8;
    char m_pad9[3];
    unsigned m_12;
    CSGMapAppSGMapAppPayloadPartA m_16;
    char m_pad17[19];
    CSGMapAppSGMapAppPayloadPartB m_36;
    char m_pad37[27];
    CSGMapAppSGMapAppPayloadPartC m_64;
    char m_pad65[15];
    CSGMapAppSGMapAppPayloadPartC m_80;
    char m_pad81[15];
    CSGMapAppSGMapAppPayloadPartD m_96;
    char m_pad97[3];
    CSGMapAppSGMapAppPayloadPartE m_100;
    char m_pad101[3];
    CSGMapAppSGMapAppPayloadPartF m_104;
    char m_pad105[3];
    CSGMapAppSGMapAppPayloadPartG m_108;
    char m_pad109[15];
    CSGMapAppSGMapAppPayloadPartH m_124;
    char m_pad125[15];
    long m_140;
    CGMap2DGMap2DPayloadPartB m_144;
    char m_pad145[3];
    unsigned m_148;
    CSGMapAppSGMapAppPayloadPartI m_152;
    char m_pad153[7];
    CSGMapAppSGMapAppPayloadPartJ m_160;
    char m_pad161[7];
    short m_168;
    char m_pad170[2];
    unsigned m_172;
    CSGMapAppSGMapAppPayloadPartK m_176;
    char m_pad177[19];
    CSGMapAppSGMapAppPayloadPartL m_196;
    char m_pad197[167];
    unsigned m_364;
    CSGMapAppSGMapAppPayloadPartM m_368;
    char m_pad369[19];
    CSGMapAppSGMapAppPayloadPartM m_388;
    char m_pad389[19];
    unsigned m_408;
    CSGMapAppSGMapAppPayloadPartN m_412;
    char m_pad413[87];
    CSGMapAppSGMapAppPayloadPartO m_500;
    char m_pad501[3];
    CSGMapAppSGMapAppPayloadPartP m_504;
    char m_pad505[3];
    CGMap2DGMap2DPayloadField m_508;
    char m_pad509[3];
    CSGMapAppSGMapAppPayloadPartQ m_512;
    char m_pad513[19];
    CSGMapAppSGMapAppPayloadPartR m_532;
    char m_pad533[23];
    CSGMapAppSGMapAppPayloadPartS m_556;
    char m_pad557[3];
    unsigned m_560;
    CGMap2DGMap2DPayloadPartG m_564;
    char m_pad565[51];
    CSGMapAppSGMapAppPayloadPartT m_616;
    char m_pad617[23];
    CSGMapAppSGMapAppPayloadPartU m_640;
    char m_pad641[31];
    CSGMapAppSGMapAppPayloadPartU m_672;
    char m_pad673[31];
    CSGMapAppSGMapAppPayloadPartV m_704;
    char m_pad705[179];
    unsigned m_884;
    CHBIntList m_888;
    char m_pad889[15];
    CSGMapAppSGMapAppPayloadPartW m_904;
    char m_pad905[7];
    CGMap2DGMap2DPayloadField m_912;
};

struct CSPHMapViewerAttributes {
    unsigned m_0;
    unsigned char m_4;
    char m_pad5[3];
    CSPHMapViewerAttributesField m_8;
    char m_pad9[3];
    unsigned m_12;
    CSPHMapViewerAttributesPartA m_16;
    char m_pad17[15];
    CSPHMapViewerAttributesPartB m_32;
    char m_pad33[27];
    CSPHMapViewerAttributesPartC m_60;
    char m_pad61[15];
    CSPHMapViewerAttributesPartC m_76;
    char m_pad77[15];
    CSPHMapViewerAttributesPartD m_92;
    char m_pad93[3];
    CSPHMapViewerAttributesPartE m_96;
    char m_pad97[15];
    long m_112;
    CSPHMapViewerAttributesPartF m_116;
    char m_pad117[3];
    CSPHMapViewerAttributesPartG m_120;
    char m_pad121[7];
    CSPHMapViewerAttributesPartH m_128;
    char m_pad129[3];
    CSPHMapViewerAttributesPartI m_132;
    char m_pad133[7];
    unsigned m_140;
    CSPHMapViewerAttributesPartJ m_144;
    char m_pad145[19];
    unsigned m_164;
    unsigned m_168;
    CSPHMapViewerAttributesPartK m_172;
    char m_pad173[3];
    CSPHMapViewerAttributesPartD m_176;
    char m_pad177[3];
    CSPHMapViewerAttributesPartA m_180;
    char m_pad181[15];
    CSPHMapViewerAttributesPartL m_196;
    char m_pad197[3];
    CSPHMapViewerAttributesPartM m_200;
    char m_pad201[3];
    CSPHMapViewerAttributesPartN m_204;
    char m_pad205[7];
    CSPHMapViewerAttributesPartO m_212;
    char m_pad213[3];
    CSPHMapViewerAttributesPartP m_216;
    char m_pad217[135];
    unsigned m_352;
    CSPHMapViewerAttributesPartQ m_356;
    char m_pad357[35];
    CSPHMapViewerAttributesPartR m_392;
    char m_pad393[15];
    int m_408;
    unsigned m_412;
    CHBIntList m_416;
    char m_pad417[15];
    CSPHMapViewerAttributesPartD m_432;
    char m_pad433[3];
    CSPHMapViewerAttributesPartS m_436;
};

struct CSPHMapViewerRequest {
    unsigned char m_0;
    char m_pad1[3];
    CSPHMapViewerRequestField m_4;
    char m_pad5[15];
    unsigned m_20;
    unsigned m_24;
    CSPHMapViewerAttributesField m_28;
    char m_pad29[3];
    CSPHMapViewerAttributesPartO m_32;
    char m_pad33[3];
    CSPHMapViewerAttributesPartG m_36;
    char m_pad37[7];
    CSPHMapViewerAttributesPartF m_44;
    char m_pad45[3];
    long m_48;
    CSPHMapViewerAttributesPartD m_52;
    char m_pad53[3];
    long m_56;
    CSPHMapViewerAttributesPartF m_60;
    char m_pad61[3];
    CSPHMapViewerAttributesPartH m_64;
    char m_pad65[3];
    CSPHMapViewerAttributesPartI m_68;
    char m_pad69[7];
    CSPHMapViewerRequestPartA m_76;
    char m_pad77[103];
    CSPHMapViewerRequestPartA m_180;
    char m_pad181[103];
    CSPHMapViewerRequestPartB m_284;
    char m_pad285[3];
    unsigned char m_288;
    char m_pad289[3];
    CSPHMapViewerRequestPartA m_292;
    char m_pad293[103];
    CSPHMapViewerAttributesPartI m_396;
    char m_pad397[7];
    short m_404;
    char m_pad406[2];
    CSPHMapViewerAttributesPartJ m_408;
    char m_pad409[19];
    unsigned m_428;
    int m_432;
    unsigned m_436;
    CSPHMapViewerAttributesPartM m_440;
    char m_pad441[3];
    unsigned char m_444;
    char m_pad445[3];
    CSPHMapViewerAttributesPartL m_448;
    char m_pad449[3];
    CHBString m_452;
    long m_456;
    int m_460;
    int m_464;
    CSPHMapViewerAttributesPartI m_468;
    char m_pad469[7];
    CHBFlagWord m_476;
    char m_pad477[7];
    CHBFlagWord m_484;
    char m_pad485[7];
    CSPHMapViewerRequestPartC m_492;
    char m_pad493[3];
    CSPHMapViewerRequestPartD m_496;
    char m_pad497[27];
    CSPHMapViewerRequestField m_524;
    char m_pad525[15];
    unsigned m_540;
    CSPHMapViewerRequestPartE m_544;
    char m_pad545[3];
    int m_548;
    CSPHMapViewerAttributesPartF m_552;
    char m_pad553[3];
    CSPHMapViewerRequestPartF m_556;
    char m_pad557[3];
    CSPHMapViewerAttributesPartF m_560;
};

struct CGMap2DMessageGMap2DPayload {
    CGMap2DMessageGMap2DPayloadField m_0;
    char m_pad1[3];
    CGMap2DMessageGMap2DPayloadPartA m_4;
    char m_pad5[3];
    long m_8;
    unsigned m_12;
    CGMap2DMessageGMap2DPayloadPartB m_16;
    char m_pad17[3];
    unsigned m_20;
    CGMap2DMessageGMap2DPayloadPartC m_24;
    char m_pad25[15];
    CGMap2DMessageGMap2DPayloadPartD m_40;
    char m_pad41[35];
    CGMap2DMessageGMap2DPayloadPartE m_76;
    char m_pad77[127];
    unsigned m_204;
    CGMap2DMessageGMap2DPayloadPartF m_208;
    char m_pad209[31];
    CGMap2DMessageGMap2DPayloadPartG m_240;
    char m_pad241[51];
    CGMap2DMessageGMap2DPayloadPartE m_292;
    char m_pad293[127];
    CGMap2DMessageGMap2DPayloadPartH m_420;
    char m_pad421[31];
    CGMap2DMessageGMap2DPayloadPartI m_452;
    char m_pad453[31];
    CGMap2DMessageGMap2DPayloadPartE m_484;
    char m_pad485[127];
    CGMap2DMessageGMap2DPayloadPartE m_612;
    char m_pad613[127];
    CGMap2DMessageGMap2DPayloadPartC m_740;
    char m_pad741[15];
    CGMap2DMessageGMap2DPayloadPartI m_756;
    char m_pad757[31];
    int m_788;
    unsigned m_792;
    CGMap2DMessageGMap2DPayloadPartJ m_796;
};

CValueStream &operator<<(CValueStream &stream, const CGMap2DGMap2DPayload &value) __asm__("FUN_08d2d838");
CValueStream &operator<<(CValueStream &stream, const CGMapIZResponse &value) __asm__("FUN_08d27970");
CValueStream &operator>>(CValueStream &stream, CGMapIZResponse &value) __asm__("FUN_08d27a14");
CValueStream &operator<<(CValueStream &stream, const CGMapJVResponse &value) __asm__("FUN_08d252ac");
CValueStream &operator>>(CValueStream &stream, CGMapJVResponse &value) __asm__("FUN_08d25394");
CValueStream &operator<<(CValueStream &stream, const CMapPresCtrlHelperRequest &value) __asm__("FUN_0907152c");
CValueStream &operator>>(CValueStream &stream, CMapPresCtrlHelperRequest &value) __asm__("FUN_090715cc");
CValueStream &operator<<(CValueStream &stream, const CMapPresCtrlHelperResponse &value) __asm__("FUN_09071084");
CValueStream &operator>>(CValueStream &stream, CMapPresCtrlHelperResponse &value) __asm__("FUN_09071118");
CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayload &value) __asm__("FUN_081699a0");
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributes &value) __asm__("FUN_090673f4");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributes &value) __asm__("FUN_0906784c");
CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerRequest &value) __asm__("FUN_0906838c");
CValueStream &operator>>(CValueStream &stream, CSPHMapViewerRequest &value) __asm__("FUN_09068778");
CValueStream &operator>>(CValueStream &stream, CGMap2DMessageGMap2DPayload &value) __asm__("FUN_08d2dc40");

CValueStream &operator<<(CValueStream &stream, const CGMap2DGMap2DPayload &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    value.m_40.write(stream);
    stream << value.m_76;
    stream << value.m_204;
    value.m_208.write(stream);
    value.m_240.write(stream);
    stream << value.m_292;
    value.m_420.write(stream);
    stream << value.m_452;
    stream << value.m_484;
    stream << value.m_612;
    stream << value.m_740;
    stream << value.m_756;
    stream << value.m_788;
    stream << value.m_792;
    stream << value.m_796;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CGMapIZResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.write(stream);
    stream << value.m_68;
    stream << value.m_100;
    stream << value.m_104;
    stream << value.m_108;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CGMapIZResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_8.read(stream);
    stream >> value.m_68;
    stream >> value.m_100;
    stream >> value.m_104;
    stream >> value.m_108;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CGMapJVResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CGMapJVResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_8.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CMapPresCtrlHelperRequest &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    value.m_20.write(stream);
    stream << value.m_52;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CMapPresCtrlHelperRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    value.m_20.read(stream);
    stream >> value.m_52;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CMapPresCtrlHelperResponse &value)
{
    value.m_0.write(stream);
    stream << value.m_180;
    value.m_184.write(stream);
    stream << value.m_200;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CMapPresCtrlHelperResponse &value)
{
    value.m_0.read(stream);
    stream >> value.m_180;
    value.m_184.read(stream);
    stream >> value.m_200;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGMapAppSGMapAppPayload &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    value.m_16.write(stream);
    value.m_36.write(stream);
    value.m_64.write(stream);
    value.m_80.write(stream);
    stream << value.m_96;
    stream << value.m_100;
    stream << value.m_104;
    stream << value.m_108;
    value.m_124.write(stream);
    stream << value.m_140;
    stream << value.m_144;
    stream << value.m_148;
    stream << value.m_152;
    stream << value.m_160;
    stream << value.m_168;
    stream << value.m_172;
    value.m_176.write(stream);
    stream << value.m_196;
    stream << value.m_364;
    value.m_368.write(stream);
    value.m_388.write(stream);
    stream << value.m_408;
    stream << value.m_412;
    stream << value.m_500;
    stream << value.m_504;
    stream << value.m_508;
    stream << value.m_512;
    stream << value.m_532;
    stream << value.m_556;
    stream << value.m_560;
    value.m_564.write(stream);
    value.m_616.write(stream);
    stream << value.m_640;
    stream << value.m_672;
    value.m_704.write(stream);
    stream << value.m_884;
    value.m_888.write(stream);
    stream << value.m_904;
    stream << value.m_912;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerAttributes &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    value.m_16.write(stream);
    value.m_32.write(stream);
    value.m_60.write(stream);
    value.m_76.write(stream);
    stream << value.m_92;
    value.m_96.write(stream);
    stream << value.m_112;
    stream << value.m_116;
    stream << value.m_120;
    stream << value.m_128;
    stream << value.m_132;
    stream << value.m_140;
    value.m_144.write(stream);
    stream << value.m_164;
    stream << value.m_168;
    stream << value.m_172;
    stream << value.m_176;
    value.m_180.write(stream);
    stream << value.m_196;
    stream << value.m_200;
    stream << value.m_204;
    stream << value.m_212;
    stream << value.m_216;
    stream << value.m_352;
    value.m_356.write(stream);
    stream << value.m_392;
    stream << value.m_408;
    stream << value.m_412;
    value.m_416.write(stream);
    stream << value.m_432;
    value.m_436.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHMapViewerAttributes &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    value.m_16.read(stream);
    value.m_32.read(stream);
    value.m_60.read(stream);
    value.m_76.read(stream);
    stream >> value.m_92;
    value.m_96.read(stream);
    stream >> value.m_112;
    stream >> value.m_116;
    stream >> value.m_120;
    stream >> value.m_128;
    stream >> value.m_132;
    stream >> value.m_140;
    value.m_144.read(stream);
    stream >> value.m_164;
    stream >> value.m_168;
    stream >> value.m_172;
    stream >> value.m_176;
    value.m_180.read(stream);
    stream >> value.m_196;
    stream >> value.m_200;
    stream >> value.m_204;
    stream >> value.m_212;
    stream >> value.m_216;
    stream >> value.m_352;
    value.m_356.read(stream);
    stream >> value.m_392;
    stream >> value.m_408;
    stream >> value.m_412;
    value.m_416.read(stream);
    stream >> value.m_432;
    value.m_436.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHMapViewerRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_76;
    stream << value.m_180;
    stream << value.m_284;
    stream << value.m_288;
    stream << value.m_292;
    stream << value.m_396;
    stream << value.m_404;
    value.m_408.write(stream);
    stream << value.m_428;
    stream << value.m_432;
    stream << value.m_436;
    stream << value.m_440;
    stream << value.m_444;
    stream << value.m_448;
    stream << value.m_452;
    stream << value.m_456;
    stream << value.m_460;
    stream << value.m_464;
    stream << value.m_468;
    stream << value.m_476;
    stream << value.m_484;
    stream << value.m_492;
    value.m_496.write(stream);
    stream << value.m_524;
    stream << value.m_540;
    stream << value.m_544;
    stream << value.m_548;
    stream << value.m_552;
    stream << value.m_556;
    stream << value.m_560;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHMapViewerRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_76;
    stream >> value.m_180;
    stream >> value.m_284;
    stream >> value.m_288;
    stream >> value.m_292;
    stream >> value.m_396;
    stream >> value.m_404;
    value.m_408.read(stream);
    stream >> value.m_428;
    stream >> value.m_432;
    stream >> value.m_436;
    stream >> value.m_440;
    stream >> value.m_444;
    stream >> value.m_448;
    stream >> value.m_452;
    stream >> value.m_456;
    stream >> value.m_460;
    stream >> value.m_464;
    stream >> value.m_468;
    stream >> value.m_476;
    stream >> value.m_484;
    stream >> value.m_492;
    value.m_496.read(stream);
    stream >> value.m_524;
    stream >> value.m_540;
    stream >> value.m_544;
    stream >> value.m_548;
    stream >> value.m_552;
    stream >> value.m_556;
    stream >> value.m_560;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CGMap2DMessageGMap2DPayload &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    value.m_40.read(stream);
    stream >> value.m_76;
    stream >> value.m_204;
    value.m_208.read(stream);
    value.m_240.read(stream);
    stream >> value.m_292;
    value.m_420.read(stream);
    stream >> value.m_452;
    stream >> value.m_484;
    stream >> value.m_612;
    stream >> value.m_740;
    stream >> value.m_756;
    stream >> value.m_788;
    stream >> value.m_792;
    stream >> value.m_796;
    return stream;
}
