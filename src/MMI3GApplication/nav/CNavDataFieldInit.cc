/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CGNavAppAttributeFC1Ev=0x08146ebc _ZN18CGSignPostRoadIconC1Ev=0x08336b2c _ZN13SFreezerEntryC1Ev=0x0868ad8c _ZN15CNavStringsJadeC1Ev=0x08d9c960 _ZN24CNavDevValueSpellGetDataC1Ev=0x08da37b0 _ZN18CStreetDescriptionC1Ev=0x08da8980 _ZN16CNavStringsRowanC1Ev=0x08db0438 _ZN21CNavStringsAlphaAlphaC1Ev=0x08db0450 _ZN20CNavStringsAlphaBetaC1Ev=0x08db1208 _ZN21CNavStringsAlphaGammaC1Ev=0x08db1224 _ZN23CNavStringsAlphaEpsilonC1Ev=0x08db89dc */
#include "CHBString.h"

struct SCSGMapWindowS0 {
    int m_0;
    int m_4;
};

struct SCSGMapWindowS1 {
    int m_0;
    int m_4;
};

class CSGMapWindow {
public:
    void setFields(int b, int c, int d, SCSGMapWindowS0 *s0, SCSGMapWindowS1 *s1) __asm__("FUN_080d2cf4");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CGNavAppAttributeF {
public:
    CGNavAppAttributeF();

private:
    CHBString m_0;
    CHBString m_4;
};

struct SCNavRecordDeltaB {
    int m_0;
};

struct SCNavRecordDeltaC {
    int m_0;
};

struct SCNavRecordDeltaD {
    int m_0;
};

struct SCNavRecordDeltaS0 {
    int m_0;
};

class CNavRecordDelta {
public:
    void setFields(SCNavRecordDeltaB *b, SCNavRecordDeltaC *c, SCNavRecordDeltaD *d, SCNavRecordDeltaS0 *s0) __asm__("FUN_081b045c");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CNavValue81d2a6c {
public:
    void initialize() __asm__("FUN_081d2a6c");

private:
    signed char m_0;
    char m_pad0[3];
    int m_4;
    signed char m_8;
    char m_pad1[3];
    int m_12;
};

class CNavRecordEta {
public:
    void setFields(int b) __asm__("FUN_08204140");

private:
    int m_pad0[2];
    int m_8;
};

struct SCNavRecordThetaD {
    int m_0;
    int m_4;
};

class CNavRecordTheta {
public:
    void setFields(int b, int c, SCNavRecordThetaD *d, int s0) __asm__("FUN_08207320");

private:
    int m_pad0[10];
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

class CNavRecordIota {
public:
    void initialize() __asm__("FUN_08224106");

private:
    int m_pad0[2020];
    short m_8080;
    char m_pad1[2];
    int m_8084;
};

class CNavRecordKappa {
public:
    void setFields(int b, int c) __asm__("FUN_08229b88");

private:
    int m_0;
    int m_4;
    int m_8;
    signed char m_12;
    char m_pad0[3];
    int m_16;
};

class CSecText {
public:
    void initialize() __asm__("FUN_0822c3a8");

private:
    int m_pad0;
    signed char m_4;
    char m_pad1[255];
    int m_260;
};

class CNavRecordNu {
public:
    void initialize() __asm__("FUN_08299110");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CNavRecordXi {
public:
    void setFields(int b, int c) __asm__("FUN_082c3a7e");

private:
    short m_0;
    short m_2;
    short m_4;
    char m_pad0[2];
    int m_8;
    int m_12;
};

class CGNavDevDistanceInformation {
public:
    void setFields(int b, int c, int d, int s0) __asm__("FUN_0833569c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGNavDevTrackpointMode {
public:
    void setFields(int b, int c, int d, int s0) __asm__("FUN_08335ba0");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGSignPostRoadIcon {
public:
    CGSignPostRoadIcon();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
};

class CGSignPostRoadInfo {
public:
    void initialize() __asm__("FUN_08336c28");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CNavRecordUpsilon {
public:
    void setFields(int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08339390");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

struct SCNavRecordPhiB {
    int m_0;
};

struct SCNavRecordPhiC {
    int m_0;
};

struct SCNavRecordPhiD {
    int m_0;
};

struct SCNavRecordPhiS0 {
    int m_0;
};

class CNavRecordPhi {
public:
    void setFields(SCNavRecordPhiB *b, SCNavRecordPhiC *c, SCNavRecordPhiD *d, SCNavRecordPhiS0 *s0) __asm__("FUN_08339894");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class SFreezerEntry {
public:
    SFreezerEntry();

private:
    CHBString m_0;
    CHBString m_4;
};

class CGRouteNodeFinder {
public:
    void initialize() __asm__("FUN_08d861bc");

private:
    int m_pad0;
    int m_4;
};

class CNavRecordElm {
public:
    void initialize() __asm__("FUN_08d861d0");

private:
    int m_pad0;
    int m_4;
};

class CNavRecordFern {
public:
    void initialize() __asm__("FUN_08d861e4");

private:
    int m_pad0;
    int m_4;
};

class CNavRecordGrove {
public:
    void initialize() __asm__("FUN_08d861f8");

private:
    int m_pad0;
    int m_4;
};

class CNavRecordHeath {
public:
    void initialize() __asm__("FUN_08d8620c");

private:
    int m_pad0;
    int m_4;
};

class CNavRecordIris {
public:
    void initialize() __asm__("FUN_08d86220");

private:
    int m_pad0;
    int m_4;
};

class CNavStringsJade {
public:
    CNavStringsJade();

private:
    CHBString m_0;
    CHBString m_4;
};

class CNavDevValueSpellGetData {
public:
    CNavDevValueSpellGetData();

private:
    CHBString m_0;
    CHBString m_4;
};

class CStreetDescription {
public:
    CStreetDescription();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
};

class CNavRecordMoss {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad41e");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordNova {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad43a");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordOpal {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad456");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordPine {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad492");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CNavRecordQuartz {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad4ae");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[9];
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

class CNavRecordReed {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad4ca");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordSage {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad4e6");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordTeak {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad522");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordUmber {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad53e");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CNavRecordVale {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad55a");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordWren {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad576");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CNavRecordYew {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad592");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[9];
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

class CNavRecordAlder {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad5ae");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[7];
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

class CNavRecordBeryl {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad5ca");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordCoral {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad5e6");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordDrift {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad602");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordFlint {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad61e");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordGlade {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad63a");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[7];
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

class CNavRecordHazel {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad656");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordIvory {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad672");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordJasper {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad68e");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordKestrel {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad6aa");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CNavRecordLinden {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad6c6");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordMaple {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad702");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CNavRecordNectar {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad71e");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CNavRecordOchre {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad73a");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[7];
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

class CNavRecordPebble {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad756");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavStringsRowan {
public:
    CNavStringsRowan();

private:
    int m_pad0;
    CHBString m_4;
    int m_pad1;
    CHBString m_12;
};

class CNavStringsAlphaAlpha {
public:
    CNavStringsAlphaAlpha();

private:
    int m_pad0;
    CHBString m_4;
    int m_pad1;
    CHBString m_12;
};

class CNavStringsAlphaBeta {
public:
    CNavStringsAlphaBeta();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

class CNavStringsAlphaGamma {
public:
    CNavStringsAlphaGamma();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

class CNavRecordAlphaDelta {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08db716c");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CNavStringsAlphaEpsilon {
public:
    CNavStringsAlphaEpsilon();

private:
    CHBString m_0;
    int m_pad0;
    CHBString m_8;
};

class CNavRecordAlphaZeta {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08db8b70");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordAlphaEta {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08db8b8c");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordAlphaTheta {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08db8ba8");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordAlphaIota {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08db8bc4");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CNavRecordAlphaKappa {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08db8be0");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[6];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class CNavRecordAlphaLambda {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dc2934");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CNavRecordAlphaMu {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dc30ac");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CNavRecordAlphaNu {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_08dc5f74");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CNavRecordAlphaXi {
public:
    int initialize() __asm__("FUN_08e300c8");

private:
    int m_pad0[9];
    int m_36;
    int m_pad1[256];
    int m_1064;
};

struct SCNavTripItemB {
    int m_0;
};

struct SCNavTripItemC {
    int m_0;
};

class CNavTripItem {
public:
    int setFields(SCNavTripItemB *b, SCNavTripItemC *c) __asm__("FUN_08e396d0");

private:
    int m_pad0[6];
    int m_24;
    int m_28;
};

class CNavRecordAlphaPi {
public:
    void initialize() __asm__("FUN_08e5dcb2");

private:
    int m_pad0;
    int m_4;
};

class CNavRecordAlphaSigma {
public:
    int initialize() __asm__("FUN_08e9e1ae");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class CNavRecordAlphaTau {
public:
    void initialize() __asm__("FUN_08ee5d0c");

private:
    int m_pad0[1407];
    int m_5628;
    signed char m_5632;
};

class CNavRecordAlphaUpsilon {
public:
    void setFields(int b, int c, int d, int s0) __asm__("FUN_08efc780");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SCNavRecordAlphaPhiB {
    int m_0;
};

struct SCNavRecordAlphaPhiC {
    int m_0;
};

class CNavRecordAlphaPhi {
public:
    int setFields(SCNavRecordAlphaPhiB *b, SCNavRecordAlphaPhiC *c) __asm__("FUN_08efd1a8");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
    int m_16;
};

class CNavRecordAlphaChi {
public:
    void initialize() __asm__("FUN_08efd1c0");

private:
    int m_pad0[274];
    short m_1096;
    short m_1098;
    int m_pad1[521];
    int m_3184;
    int m_pad2[3];
    int m_3200;
};

class CNavRecordAlphaOmega {
public:
    void initialize() __asm__("FUN_08f3ab68");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
};

class CNavRecordAlphaAmber {
public:
    void initialize() __asm__("FUN_08f3f2a8");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1;
    int m_16;
};

class CNavRecordAlphaCedar {
public:
    int initialize() __asm__("FUN_082202b4");

private:
    int m_pad0[159];
    int m_636;
    int m_pad1[4];
    short m_656;
    char m_pad2[846];
    int m_1504;
    int m_1508;
    int m_1512;
    int m_1516;
    int m_1520;
    short m_1524;
    short m_1526;
    int m_pad3[70];
    int m_1808;
    int m_1812;
    int m_pad4[356];
    int m_3240;
};

void CSGMapWindow::setFields(int b, int c, int d, SCSGMapWindowS0 *s0, SCSGMapWindowS1 *s1)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_12 = 2147483647;
    int t1 = s0->m_0;
    m_16 = t1;
    int t2 = s0->m_4;
    m_20 = t2;
    int t3 = s1->m_0;
    m_24 = t3;
    int t4 = s1->m_4;
    m_28 = t4;
}

CGNavAppAttributeF::CGNavAppAttributeF()
{
}

void CNavRecordDelta::setFields(SCNavRecordDeltaB *b, SCNavRecordDeltaC *c, SCNavRecordDeltaD *d, SCNavRecordDeltaS0 *s0)
{
    int t1 = m_4;
    b->m_0 = t1;
    int t2 = m_8;
    c->m_0 = t2;
    int t3 = m_12;
    d->m_0 = t3;
    int t4 = m_16;
    s0->m_0 = t4;
}

void CNavValue81d2a6c::initialize()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

void CNavRecordEta::setFields(int b)
{
    int t1 = m_8;
    m_8 = (t1 + b);
}

void CNavRecordTheta::setFields(int b, int c, SCNavRecordThetaD *d, int s0)
{
    m_40 = b;
    m_44 = c;
    m_56 = s0;
    int t1 = d->m_0;
    int t2 = d->m_4;
    m_48 = t1;
    m_52 = t2;
}

void CNavRecordIota::initialize()
{
    m_8080 = 0;
    m_8084 = 0;
}

void CNavRecordKappa::setFields(int b, int c)
{
    m_12 = 0;
    m_4 = b;
    m_0 = c;
    m_16 = b;
    m_8 = 0;
}

void CSecText::initialize()
{
    m_4 = 0;
    m_260 = 0;
}

void CNavRecordNu::initialize()
{
    m_0 = 0;
    m_8 = 0;
    m_4 = 2147483647;
    m_12 = 5;
}

void CNavRecordXi::setFields(int b, int c)
{
    m_2 = c;
    m_4 = 0;
    m_0 = b;
    m_8 = 0;
    m_12 = 0;
}

void CGNavDevDistanceInformation::setFields(int b, int c, int d, int s0)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_12 = s0;
}

void CGNavDevTrackpointMode::setFields(int b, int c, int d, int s0)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_12 = s0;
}

CGSignPostRoadIcon::CGSignPostRoadIcon()
{
}

void CGSignPostRoadInfo::initialize()
{
    m_0 = (int)hbEmptyString;
    m_4 = 0;
    m_8 = (int)hbEmptyString;
    m_12 = (int)hbEmptyString;
    m_16 = (int)hbEmptyString;
    m_20 = (int)hbEmptyString;
    m_24 = (int)hbEmptyString;
}

void CNavRecordUpsilon::setFields(int b, int c, int d, int s0, int s1, int s2, int s3)
{
    m_0 = b;
    m_12 = s0;
    m_4 = c;
    m_16 = s1;
    m_8 = d;
    m_20 = s2;
    m_24 = s3;
}

void CNavRecordPhi::setFields(SCNavRecordPhiB *b, SCNavRecordPhiC *c, SCNavRecordPhiD *d, SCNavRecordPhiS0 *s0)
{
    int t1 = m_0;
    b->m_0 = t1;
    int t2 = m_4;
    c->m_0 = t2;
    int t3 = m_8;
    d->m_0 = t3;
    int t4 = m_12;
    s0->m_0 = t4;
}

SFreezerEntry::SFreezerEntry()
{
}

void CGRouteNodeFinder::initialize()
{
    int t1 = m_4;
    m_4 = (t1 + 1);
}

void CNavRecordElm::initialize()
{
    int t1 = m_4;
    m_4 = (t1 + -1);
}

void CNavRecordFern::initialize()
{
    int t1 = m_4;
    m_4 = (t1 + 1);
}

void CNavRecordGrove::initialize()
{
    int t1 = m_4;
    m_4 = (t1 + -1);
}

void CNavRecordHeath::initialize()
{
    int t1 = m_4;
    m_4 = (t1 + 1);
}

void CNavRecordIris::initialize()
{
    int t1 = m_4;
    m_4 = (t1 + -1);
}

CNavStringsJade::CNavStringsJade()
{
}

CNavDevValueSpellGetData::CNavDevValueSpellGetData()
{
}

CStreetDescription::CStreetDescription()
{
}

void CNavRecordMoss::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordNova::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordOpal::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordPine::setFields(int b, int c, int d, int s0, int s1)
{
    m_24 = b;
    m_20 = s0;
    m_28 = c;
    m_32 = d;
    m_8 = s1;
}

void CNavRecordQuartz::setFields(int b, int c, int d, int s0, int s1)
{
    m_52 = b;
    m_48 = s0;
    m_56 = c;
    m_60 = d;
    m_8 = s1;
}

void CNavRecordReed::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordSage::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordTeak::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordUmber::setFields(int b, int c, int d, int s0, int s1)
{
    m_24 = b;
    m_20 = s0;
    m_28 = c;
    m_32 = d;
    m_8 = s1;
}

void CNavRecordVale::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordWren::setFields(int b, int c, int d, int s0, int s1)
{
    m_24 = b;
    m_20 = s0;
    m_28 = c;
    m_32 = d;
    m_8 = s1;
}

void CNavRecordYew::setFields(int b, int c, int d, int s0, int s1)
{
    m_52 = b;
    m_48 = s0;
    m_56 = c;
    m_60 = d;
    m_8 = s1;
}

void CNavRecordAlder::setFields(int b, int c, int d, int s0, int s1)
{
    m_44 = b;
    m_40 = s0;
    m_48 = c;
    m_52 = d;
    m_8 = s1;
}

void CNavRecordBeryl::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordCoral::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordDrift::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordFlint::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordGlade::setFields(int b, int c, int d, int s0, int s1)
{
    m_44 = b;
    m_40 = s0;
    m_48 = c;
    m_52 = d;
    m_8 = s1;
}

void CNavRecordHazel::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordIvory::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordJasper::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordKestrel::setFields(int b, int c, int d, int s0, int s1)
{
    m_24 = b;
    m_20 = s0;
    m_28 = c;
    m_32 = d;
    m_8 = s1;
}

void CNavRecordLinden::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordMaple::setFields(int b, int c, int d, int s0, int s1)
{
    m_24 = b;
    m_20 = s0;
    m_28 = c;
    m_32 = d;
    m_8 = s1;
}

void CNavRecordNectar::setFields(int b, int c, int d, int s0, int s1)
{
    m_24 = b;
    m_20 = s0;
    m_28 = c;
    m_32 = d;
    m_8 = s1;
}

void CNavRecordOchre::setFields(int b, int c, int d, int s0, int s1)
{
    m_44 = b;
    m_40 = s0;
    m_48 = c;
    m_52 = d;
    m_8 = s1;
}

void CNavRecordPebble::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

CNavStringsRowan::CNavStringsRowan()
{
}

CNavStringsAlphaAlpha::CNavStringsAlphaAlpha()
{
}

CNavStringsAlphaBeta::CNavStringsAlphaBeta()
{
}

CNavStringsAlphaGamma::CNavStringsAlphaGamma()
{
}

void CNavRecordAlphaDelta::setFields(int b, int c, int d, int s0, int s1)
{
    m_24 = b;
    m_20 = s0;
    m_28 = c;
    m_32 = d;
    m_8 = s1;
}

CNavStringsAlphaEpsilon::CNavStringsAlphaEpsilon()
{
}

void CNavRecordAlphaZeta::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordAlphaEta::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordAlphaTheta::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordAlphaIota::setFields(int b, int c, int d, int s0, int s1)
{
    m_24 = b;
    m_20 = s0;
    m_28 = c;
    m_32 = d;
    m_8 = s1;
}

void CNavRecordAlphaKappa::setFields(int b, int c, int d, int s0, int s1)
{
    m_40 = b;
    m_36 = s0;
    m_44 = c;
    m_48 = d;
    m_8 = s1;
}

void CNavRecordAlphaLambda::setFields(int b, int c, int d, int s0, int s1)
{
    m_24 = b;
    m_20 = s0;
    m_28 = c;
    m_32 = d;
    m_8 = s1;
}

void CNavRecordAlphaMu::setFields(int b, int c, int d, int s0, int s1)
{
    m_24 = b;
    m_20 = s0;
    m_28 = c;
    m_32 = d;
    m_8 = s1;
}

void CNavRecordAlphaNu::setFields(int b, int c, int d, int s0, int s1)
{
    m_24 = b;
    m_20 = s0;
    m_28 = c;
    m_32 = d;
    m_8 = s1;
}

int CNavRecordAlphaXi::initialize()
{
    int t1 = m_1064;
    int t2 = m_36;
    return (t2 + t1);
}

int CNavTripItem::setFields(SCNavTripItemB *b, SCNavTripItemC *c)
{
    int t1 = m_24;
    b->m_0 = t1;
    int t2 = m_28;
    c->m_0 = t2;
    return 1;
}

void CNavRecordAlphaPi::initialize()
{
    int t1 = m_4;
    m_4 = (t1 + 1);
}

int CNavRecordAlphaSigma::initialize()
{
    int t1 = m_8;
    int t2 = m_4;
    return (t1 + t2);
}

void CNavRecordAlphaTau::initialize()
{
    m_5628 = 0;
    m_5632 = 0;
}

void CNavRecordAlphaUpsilon::setFields(int b, int c, int d, int s0)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_12 = s0;
}

int CNavRecordAlphaPhi::setFields(SCNavRecordAlphaPhiB *b, SCNavRecordAlphaPhiC *c)
{
    int t1 = m_8;
    b->m_0 = t1;
    int t2 = m_12;
    c->m_0 = t2;
    int t3 = m_16;
    return t3;
}

void CNavRecordAlphaChi::initialize()
{
    m_3184 = 0;
    m_1096 = 0;
    m_1098 = 0;
    m_3200 = 0;
}

void CNavRecordAlphaOmega::initialize()
{
    int t1 = m_8;
    m_12 = (t1 + -1);
}

void CNavRecordAlphaAmber::initialize()
{
    int t1 = m_8;
    m_16 = (t1 + -1);
}

int CNavRecordAlphaCedar::initialize()
{
    m_636 = 0;
    m_656 = -1;
    m_1504 = 0;
    m_1508 = 0;
    m_1512 = 0;
    m_1516 = 0;
    m_1520 = 0;
    m_1524 = -1;
    m_1526 = -1;
    m_1808 = 0;
    m_1812 = 0;
    m_3240 = 0;
    return 3240;
}
