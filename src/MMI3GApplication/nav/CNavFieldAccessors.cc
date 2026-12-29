/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRecordA {
public:
    void opA(int b) __asm__("FUN_080e3040");

    int m_padA[17];
    int m_valA;
};

void CNavRecordA::opA(int b)
{
    m_valA = b;
}

unsigned char navrecord_tripNumber_B(int a) __asm__("FUN_08201a80");

unsigned char navrecord_tripNumber_B(int a)
{
    return (unsigned char)(a + 1);
}

struct SNavRecordCSubA {
    int m_padA[1];
    int m_valA;
};

class CMostMsgStream {
public:
    int data() __asm__("FUN_08204154");

    int m_padA[1];
    SNavRecordCSubA * m_ptrA;
    int m_valB;
};

int CMostMsgStream::data()
{
    SNavRecordCSubA *t1 = m_ptrA;
    int t2 = t1->m_valA;
    int t3 = m_valB;
    return t2 + t3;
}

class CGrmRouteCalculate {
public:
    void setCurrent(int b) __asm__("FUN_0820a1f8");

    int m_padA[66];
    int m_valA;
};

void CGrmRouteCalculate::setCurrent(int b)
{
    m_valA = b - 1;
}

class CNTMTrail {
public:
    unsigned short isValid() __asm__("FUN_0820cb2c");

    unsigned short m_valA;
};

unsigned short CNTMTrail::isValid()
{
    unsigned short t1 = m_valA;
    return t1;
}

class CWhereAmIOptions {
public:
    void set(const short * b) __asm__("FUN_0820ecec");

    short m_valA;
};

void CWhereAmIOptions::set(const short * b)
{
    short t1 = *b;
    m_valA = t1;
}

class CNavCriteriaIterator {
public:
    CNavCriteriaIterator * next() __asm__("FUN_0820ed24");

    int m_padA[1];
    int m_valA;
};

CNavCriteriaIterator * CNavCriteriaIterator::next()
{
    int t1 = m_valA;
    m_valA = t1 + 1;
    return this;
}

class CNavRecordH {
public:
    void opH(int b) __asm__("FUN_08214704");

    int m_padA[17];
    int m_valA;
};

void CNavRecordH::opH(int b)
{
    m_valA = b;
}

class CNavRecordI {
public:
    void opI() __asm__("FUN_08214c3c");

    int m_padA[16];
    int m_valA;
};

void CNavRecordI::opI()
{
    int t1 = m_valA;
    m_valA = t1 + 1;
}

class CNavEngineJob {
public:
    void opJ() __asm__("FUN_0821a414");

    int m_padA[1024];
    int m_valA;
    int m_valB;
    int m_padB[1];
    int m_valC;
};

void CNavEngineJob::opJ()
{
    m_valA = 0;
    m_valB = 0;
    m_valC = 0;
}

class SScoutSegment {
public:
    int acceptTwid(int b, int c) __asm__("FUN_0821d8c4");

    int m_raw;
};

int SScoutSegment::acceptTwid(int b, int c)
{
    return c;
}

class CWayInfo {
public:
    CWayInfo * getEnds() __asm__("FUN_08220926");

    int m_raw;
};

CWayInfo * CWayInfo::getEnds()
{
    return this;
}

class CNavRecordM {
public:
    unsigned short opM() __asm__("FUN_08220ace");

    unsigned short m_valA;
};

unsigned short CNavRecordM::opM()
{
    unsigned short t1 = m_valA;
    return t1;
}

class CJobIterator {
public:
    CJobIterator * opN() __asm__("FUN_08227846");

    int m_raw;
};

CJobIterator * CJobIterator::opN()
{
    return this;
}

struct SNavRecordPSubA {
    int m_valA;
};

class CLengthCost {
public:
    int peekLabel() __asm__("FUN_082459ec");

    int m_padA[27];
    SNavRecordPSubA * m_ptrA;
};

int CLengthCost::peekLabel()
{
    SNavRecordPSubA *t1 = m_ptrA;
    int t2 = t1->m_valA;
    return t2;
}

class SLaneChoice {
public:
    void setFirstWay(int b, int c) __asm__("FUN_082869c6");

    int m_padA[53];
    int m_valA;
    int m_valB;
};

void SLaneChoice::setFirstWay(int b, int c)
{
    m_valB = b;
    m_valA = c;
}

class SLaneChoiceR {
public:
    void setLastWay(int b, int c) __asm__("FUN_082869de");

    int m_padA[55];
    int m_valA;
    int m_valB;
};

void SLaneChoiceR::setLastWay(int b, int c)
{
    m_valB = b;
    m_valA = c;
}

class CNavRecordS {
public:
    void opS() __asm__("FUN_0828c470");

    int m_padA[8192];
    int m_valA;
};

void CNavRecordS::opS()
{
    m_valA = (int)this;
}

class CRGDataPool {
public:
    int opT(int b) __asm__("FUN_082a4628");

    int m_raw;
};

int CRGDataPool::opT(int b)
{
    return b;
}

class CNavRecordU {
public:
    void opU() __asm__("FUN_082bbb5c");

    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
    int m_valF;
    int m_valG;
    int m_valH;
    int m_valI;
    int m_valJ;
};

void CNavRecordU::opU()
{
    m_valA = 0;
    m_valB = 0;
    m_valC = 0;
    m_valD = 0;
    m_valE = 0;
    m_valF = 0;
    m_valG = 0;
    m_valH = 0;
    m_valI = 0;
    m_valJ = 5;
}

struct SNavRecordXSubA {
    int m_padA[1];
    int m_valA;
    short m_valB;
    char m_padB[2];
    int m_valC;
    int m_valD;
    signed char m_valE;
    signed char m_valF;
};

class CLoopTimer {
public:
    void resetGuidance() __asm__("FUN_082c1f08");

    SNavRecordXSubA * m_ptrA;
};

void CLoopTimer::resetGuidance()
{
    SNavRecordXSubA *t1 = m_ptrA;
    t1->m_valA = 0;
    SNavRecordXSubA *t2 = m_ptrA;
    t2->m_valB = 0;
    SNavRecordXSubA *t3 = m_ptrA;
    t3->m_valC = 0;
    SNavRecordXSubA *t4 = m_ptrA;
    t4->m_valD = 0;
    SNavRecordXSubA *t5 = m_ptrA;
    t5->m_valE = 0;
    SNavRecordXSubA *t6 = m_ptrA;
    t6->m_valF = 0;
}

class CLevelVectorList {
public:
    void clearRegions() __asm__("FUN_082c2d68");

    int m_padA[17];
    int m_valA;
};

void CLevelVectorList::clearRegions()
{
    m_valA = 0;
}

class CRGSignPostParser {
public:
    void initPool() __asm__("FUN_082c3aec");

    int m_padA[8192];
    int m_valA;
};

void CRGSignPostParser::initPool()
{
    m_valA = (int)this;
}

class SCounterWayList {
public:
    void nextStep() __asm__("FUN_082c8bb6");

    int m_valA;
};

void SCounterWayList::nextStep()
{
    int t1 = m_valA;
    m_valA = t1 + 1;
}

struct SNavRecordAbSubA {
    int m_valA;
};

class SCrossState {
public:
    int wayIdOf() __asm__("FUN_082cc458");

    SNavRecordAbSubA * m_ptrA;
};

int SCrossState::wayIdOf()
{
    SNavRecordAbSubA *t1 = m_ptrA;
    int t2 = t1->m_valA;
    return t2;
}

int navrecord_armAt_Ac(int a, int b) __asm__("FUN_082d17f8");

int navrecord_armAt_Ac(int a, int b)
{
    return (a + b) + 4;
}

struct SNavRecordAdSubA {
    int m_valA;
};

class CNavRecordAd {
public:
    int opAd() __asm__("FUN_082d1d18");

    int m_padA[454];
    SNavRecordAdSubA * m_ptrA;
};

int CNavRecordAd::opAd()
{
    SNavRecordAdSubA *t1 = m_ptrA;
    int t2 = t1->m_valA;
    return t2 + 132;
}

struct SNavRecordAeSubA {
    int m_padA[13];
    int m_valA;
};

struct SNavRecordAeSubB {
    SNavRecordAeSubA * m_ptrA;
};

class CNavRecordAe {
public:
    int opAe() __asm__("FUN_082d1d34");

    int m_padA[454];
    SNavRecordAeSubB * m_ptrA;
};

int CNavRecordAe::opAe()
{
    SNavRecordAeSubB *t1 = m_ptrA;
    SNavRecordAeSubA *t2 = t1->m_ptrA;
    int t3 = t2->m_valA;
    return t3;
}

int navrecord_opAf_Af(int a, int b) __asm__("FUN_082ea74c");

int navrecord_opAf_Af(int a, int b)
{
    return (a + b) + 4;
}

int navrecord_opAg_Ag(int a, int b) __asm__("FUN_082ec454");

int navrecord_opAg_Ag(int a, int b)
{
    return (a + b) + 4;
}

class SSignTelegram {
public:
    unsigned short kindOf() __asm__("FUN_082ed292");

    unsigned short m_valA;
};

unsigned short SSignTelegram::kindOf()
{
    unsigned short t1 = m_valA;
    return t1;
}

int navrecord_arrowAt_Ai(int a, int b) __asm__("FUN_082ed2d8");

int navrecord_arrowAt_Ai(int a, int b)
{
    return (a + b) + 4;
}

int navrecord_markAt_Aj(int a, int b) __asm__("FUN_082ef82e");

int navrecord_markAt_Aj(int a, int b)
{
    return (a + b) + 4;
}

int navrecord_laneAt_Ak(int a, int b) __asm__("FUN_082ef8e0");

int navrecord_laneAt_Ak(int a, int b)
{
    return (a + b) + 4;
}

int navrecord_opAl_Al(int a, int b) __asm__("FUN_082f838c");

int navrecord_opAl_Al(int a, int b)
{
    return b;
}

class CNavRecordAm {
public:
    void opAm() __asm__("FUN_08303ca4");

    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
    int m_valF;
    int m_valG;
    int m_valH;
    signed char m_valI;
    char m_padA[63];
    int m_valJ;
    int m_valK;
};

void CNavRecordAm::opAm()
{
    m_valA = 0;
    m_valB = 0;
    m_valC = 0;
    m_valD = 0;
    m_valE = 0;
    m_valF = 0;
    m_valG = 0;
    m_valH = 0;
    m_valJ = 0;
    m_valK = 0;
    m_valI = 0;
}

class CGNavDevDetailGetCommandData {
public:
    void opAn(const int * b, const int * c, const int * d, const int * s0) __asm__("FUN_08339874");

    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
};

void CGNavDevDetailGetCommandData::opAn(const int * b, const int * c, const int * d, const int * s0)
{
    int t1 = *b;
    m_valA = t1;
    int t2 = *c;
    m_valB = t2;
    int t3 = *d;
    m_valC = t3;
    int t4 = *s0;
    m_valD = t4;
}

class CNavRecordAo {
public:
    void opAo(int * b) __asm__("FUN_0833e950");

    int m_padA[1];
    int m_valA;
};

void CNavRecordAo::opAo(int * b)
{
    int t1 = m_valA;
    *b = t1;
}

class CNavRecordAp {
public:
    void opAp(int * b) __asm__("FUN_0833e974");

    int m_padA[2];
    int m_valA;
};

void CNavRecordAp::opAp(int * b)
{
    int t1 = m_valA;
    *b = t1;
}

class MapPresCtrl_Nav {
public:
    void requestManoeuvre() __asm__("FUN_08569bae");

    int m_padA[16];
    int m_valA;
};

void MapPresCtrl_Nav::requestManoeuvre()
{
    m_valA = 1;
}

class MapPresCtrl_NavAr {
public:
    unsigned char waypointCount() __asm__("FUN_08569bc2");

    int m_padA[51];
    int m_valA;
};

unsigned char MapPresCtrl_NavAr::waypointCount()
{
    int t1 = m_valA;
    return (unsigned char)t1;
}

class MapPresCtrl_NavAs {
public:
    unsigned char remainingWaypoints() __asm__("FUN_08569bd8");

    int m_padA[119];
    int m_valA;
};

unsigned char MapPresCtrl_NavAs::remainingWaypoints()
{
    int t1 = m_valA;
    return (unsigned char)t1;
}

class CNavPoiCriterion {
public:
    int opAt(int b) __asm__("FUN_085974a0");

    int m_raw;
};

int CNavPoiCriterion::opAt(int b)
{
    return b;
}

class CNavRecordAu {
public:
    void convertCriterion(int * b) __asm__("FUN_085cce90");

    int m_valA;
};

void CNavRecordAu::convertCriterion(int * b)
{
    int t1 = m_valA;
    *b = t1;
}

class CNavRecordAv {
public:
    void convertCriterion(int * b) __asm__("FUN_085ccea2");

    int m_valA;
};

void CNavRecordAv::convertCriterion(int * b)
{
    int t1 = m_valA;
    *b = t1;
}

class CNavRecordAw {
public:
    void opAw(const long long * b) __asm__("FUN_08c7c4be");

    long long m_valA;
};

void CNavRecordAw::opAw(const long long * b)
{
    m_valA = *b;
}

class CGNavDevReceiverIterator {
public:
    void next() __asm__("FUN_08da19d6");

    int m_padA[21];
    int m_valA;
};

void CGNavDevReceiverIterator::next()
{
    int t1 = m_valA;
    m_valA = t1 + 1;
}

class CGSNavDeviceReference {
public:
    int set(int b) __asm__("FUN_08dad3fa");

    int m_valA;
};

int CGSNavDeviceReference::set(int b)
{
    m_valA = b;
    return b;
}

class CGSNavAppReference {
public:
    int set(int b) __asm__("FUN_08dad40c");

    int m_valA;
};

int CGSNavAppReference::set(int b)
{
    m_valA = b;
    return b;
}

class CGSNavDialogueLocationInfoCommand {
public:
    void setCallbacks(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad472");

    int m_padA[2];
    int m_valA;
    int m_padB[18];
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
};

void CGSNavDialogueLocationInfoCommand::setCallbacks(int b, int c, int d, int s0, int s1)
{
    m_valC = b;
    m_valD = c;
    m_valE = d;
    m_valB = s0;
    m_valA = s1;
}

class CGSNavDialogueDestinationCommand {
public:
    void setCallbacks(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad502");

    int m_padA[2];
    int m_valA;
    int m_padB[12];
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
};

void CGSNavDialogueDestinationCommand::setCallbacks(int b, int c, int d, int s0, int s1)
{
    m_valC = b;
    m_valD = c;
    m_valE = d;
    m_valB = s0;
    m_valA = s1;
}

class CGSNavDialogueSpellFilterCommand {
public:
    void setCallbacks(int b, int c, int d, int s0, int s1) __asm__("FUN_08dad6e2");

    int m_padA[2];
    int m_valA;
    int m_padB[13];
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
};

void CGSNavDialogueSpellFilterCommand::setCallbacks(int b, int c, int d, int s0, int s1)
{
    m_valC = b;
    m_valD = c;
    m_valE = d;
    m_valB = s0;
    m_valA = s1;
}

class CGSNavValuesReference {
public:
    int set(int b) __asm__("FUN_08dad772");

    int m_valA;
};

int CGSNavValuesReference::set(int b)
{
    m_valA = b;
    return b;
}

class CGSNavRangeReference {
public:
    int set(int b) __asm__("FUN_08dad784");

    int m_valA;
};

int CGSNavRangeReference::set(int b)
{
    m_valA = b;
    return b;
}

class CGSNavApplicationState {
public:
    void setCallbacks(int b, int c, int d, int s0, int s1) __asm__("FUN_08db8bfc");

    int m_padA[2];
    int m_valA;
    int m_padB[13];
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
};

void CGSNavApplicationState::setCallbacks(int b, int c, int d, int s0, int s1)
{
    m_valC = b;
    m_valD = c;
    m_valE = d;
    m_valB = s0;
    m_valA = s1;
}

class CGSNavService {
public:
    void connectPosition(int b) __asm__("FUN_08dc4f80");

    int m_padA[17];
    int m_valA;
};

void CGSNavService::connectPosition(int b)
{
    m_valA = b;
}

class CNavRecordBh {
public:
    int opBh(int * b) __asm__("FUN_08e361dc");

    int m_padA[2];
    int m_valA;
};

int CNavRecordBh::opBh(int * b)
{
    int t1 = m_valA;
    *b = t1;
    return 1;
}

class SNavListRecords {
public:
    void clearRecord() __asm__("FUN_08e59ee8");

    short m_valA;
    short m_valB;
    signed char m_valC;
    signed char m_valD;
    short m_valE;
    int m_valF;
    signed char m_valG;
};

void SNavListRecords::clearRecord()
{
    m_valB = 0;
    m_valC = 0;
    m_valD = 0;
    m_valA = 0;
    m_valE = 0;
    m_valF = 0;
    m_valG = 0;
}

int navrecord_opBj_Bj(int a, int b) __asm__("FUN_08e5cfd0");

int navrecord_opBj_Bj(int a, int b)
{
    return b;
}

int navrecord_opBk_Bk(int a, int b) __asm__("FUN_08e5d92c");

int navrecord_opBk_Bk(int a, int b)
{
    return b;
}

class CParseResult {
public:
    CParseResult * root() __asm__("FUN_08e5db66");

    int m_raw;
};

CParseResult * CParseResult::root()
{
    return this;
}

class CNavRecordBm {
public:
    void opBm(int b) __asm__("FUN_08e5dc9c");

    int m_valA;
    int m_valB;
};

void CNavRecordBm::opBm(int b)
{
    m_valA = b + 56;
    m_valB = 0;
}

struct SNavRecordBnSubA {
    char m_padA[19];
    unsigned char m_valA;
};

class CUbxNavTime {
public:
    unsigned char doIsTimeOfWeekValid() __asm__("FUN_08e78dca");

    int m_padA[1];
    SNavRecordBnSubA * m_ptrA;
};

unsigned char CUbxNavTime::doIsTimeOfWeekValid()
{
    SNavRecordBnSubA *t1 = m_ptrA;
    unsigned char t2 = t1->m_valA;
    return t2;
}

struct SNavRecordBoSubA {
    int m_padA[2];
    int m_valA;
};

class CNavRecordBo {
public:
    int opBo() __asm__("FUN_08e8e4f8");

    int m_padA[3];
    SNavRecordBoSubA * m_ptrA;
};

int CNavRecordBo::opBo()
{
    SNavRecordBoSubA *t1 = m_ptrA;
    int t2 = t1->m_valA;
    return t2;
}

struct SNavRecordBpSubA {
    int m_padA[2];
    int m_valA;
};

class CNavRecordBp {
public:
    void opBp(int b) __asm__("FUN_08e8e50a");

    int m_padA[3];
    SNavRecordBpSubA * m_ptrA;
};

void CNavRecordBp::opBp(int b)
{
    SNavRecordBpSubA *t1 = m_ptrA;
    t1->m_valA = b;
}

class CNavRecordBr {
public:
    int setReferenceTwid(int b) __asm__("FUN_08ecb9ec");

    int m_valA;
};

int CNavRecordBr::setReferenceTwid(int b)
{
    m_valA = b;
    return 0;
}

struct SNavRecordBsSubA {
    int m_padA[36];
    unsigned short m_valA;
};

class CNavRecordBs {
public:
    unsigned short opBs() __asm__("FUN_08ecd5f0");

    SNavRecordBsSubA * m_ptrA;
};

unsigned short CNavRecordBs::opBs()
{
    SNavRecordBsSubA *t1 = m_ptrA;
    unsigned short t2 = t1->m_valA;
    return t2;
}

struct SNavRecordBtSubA {
    int m_padA[4];
    int m_valA;
};

class CNavRecordBt {
public:
    int opBt() __asm__("FUN_08ecd608");

    SNavRecordBtSubA * m_ptrA;
};

int CNavRecordBt::opBt()
{
    SNavRecordBtSubA *t1 = m_ptrA;
    int t2 = t1->m_valA;
    return t2;
}

class CNavRecordBu {
public:
    void opBu(const int * b) __asm__("FUN_08ed3de4");

    int m_valA;
};

void CNavRecordBu::opBu(const int * b)
{
    int t1 = *b;
    m_valA = t1;
}

class CNavRecordBv {
public:
    void opBv(const int * b) __asm__("FUN_08eef414");

    int m_valA;
    int m_valB;
};

void CNavRecordBv::opBv(const int * b)
{
    m_valA = 3;
    int t1 = *b;
    m_valB = t1;
}

class CNavRecordBw {
public:
    void opBw(const long long * b) __asm__("FUN_08eef42a");

    int m_valA;
    long long m_valB;
};

void CNavRecordBw::opBw(const long long * b)
{
    m_valA = 4;
    m_valB = *b;
}

class CLimFilter {
public:
    int getCategory(int b) __asm__("FUN_08efd450");

    int m_raw;
};

int CLimFilter::getCategory(int b)
{
    return -1281 + b;
}

class CLimDescriptions {
public:
    unsigned short getAmount() __asm__("FUN_08efe2bc");

    int m_padA[2];
    int m_valA;
};

unsigned short CLimDescriptions::getAmount()
{
    int t1 = m_valA;
    return (unsigned short)t1;
}

class CNavRecordBz {
public:
    void clearSegment() __asm__("FUN_08f37270");

    int m_padA[18];
    int m_valA;
};

void CNavRecordBz::clearSegment()
{
    m_valA = -1;
}

class SotTime {
public:
    void setSimulated(int b) __asm__("FUN_08f3aac0");

    int m_padA[19];
    int m_valA;
};

void SotTime::setSimulated(int b)
{
    m_valA = b;
}

class SotTimeCb {
public:
    void setPredicted(int b) __asm__("FUN_08f3aad2");

    int m_padA[20];
    int m_valA;
};

void SotTimeCb::setPredicted(int b)
{
    m_valA = b;
}

class SNavPosition {
public:
    void countUp() __asm__("FUN_08f3aae4");

    int m_padA[18];
    int m_valA;
};

void SNavPosition::countUp()
{
    int t1 = m_valA;
    m_valA = t1 + 1;
}

class SotAcdCDConfig {
public:
    void init(int b) __asm__("FUN_08f3cb68");

    int m_padA[5];
    int m_valA;
};

void SotAcdCDConfig::init(int b)
{
    m_valA = 6452 + b;
}

class SotAcdCDRead {
public:
    int setReloadReason(int b) __asm__("FUN_08f3d06c");

    int m_padA[79];
    int m_valA;
};

int SotAcdCDRead::setReloadReason(int b)
{
    m_valA = b;
    return b;
}

struct SNavRecordCfSubA {
    int m_padA[3];
    short m_valA;
};

class SHouseIterator {
public:
    short openConsoleHandle() __asm__("FUN_08f4ad8c");

    SNavRecordCfSubA * m_ptrA;
};

short SHouseIterator::openConsoleHandle()
{
    SNavRecordCfSubA *t1 = m_ptrA;
    short t2 = t1->m_valA;
    return t2;
}

struct SNavRecordCgSubA {
    char m_padA[14];
    short m_valA;
};

class SHouseIteratorCg {
public:
    short getConsoleDefaultChannel() __asm__("FUN_08f4ada0");

    SNavRecordCgSubA * m_ptrA;
};

short SHouseIteratorCg::getConsoleDefaultChannel()
{
    SNavRecordCgSubA *t1 = m_ptrA;
    short t2 = t1->m_valA;
    return t2;
}

struct SNavRecordChSubA {
    int m_padA[7];
    int m_valA;
};

class CNavModule {
public:
    int entry() __asm__("FUN_08f4adb4");

    SNavRecordChSubA * m_ptrA;
};

int CNavModule::entry()
{
    SNavRecordChSubA *t1 = m_ptrA;
    int t2 = t1->m_valA;
    return t2;
}

struct SNavRecordCiSubA {
    int m_padA[5];
    int m_valA;
};

class Topic {
public:
    int moduleEntry() __asm__("FUN_08f4baee");

    SNavRecordCiSubA * m_ptrA;
};

int Topic::moduleEntry()
{
    SNavRecordCiSubA *t1 = m_ptrA;
    int t2 = t1->m_valA;
    return t2;
}

class CNavRecordCj {
public:
    void opCj(const int * b) __asm__("FUN_0926450c");

    int m_padA[92];
    int m_valA;
};

void CNavRecordCj::opCj(const int * b)
{
    int t1 = *b;
    m_valA = t1;
}

class CNavRecordCk {
public:
    void opCk(const int * b) __asm__("FUN_09264536");

    int m_padA[93];
    int m_valA;
};

void CNavRecordCk::opCk(const int * b)
{
    int t1 = *b;
    m_valA = t1;
}

class CNavRecordCl {
public:
    void opCl(signed char * b) __asm__("FUN_09388dc2");

    signed char m_valA;
};

void CNavRecordCl::opCl(signed char * b)
{
    signed char t1 = m_valA;
    signed char t2 = *b;
    *b = t1;
    m_valA = t2;
}

class CNavRecordCm {
public:
    void opCm(short * b) __asm__("FUN_09388df6");

    short m_valA;
};

void CNavRecordCm::opCm(short * b)
{
    short t1 = m_valA;
    short t2 = *b;
    *b = t1;
    m_valA = t2;
}

class CNavRecordCn {
public:
    void opCn(int * b) __asm__("FUN_09388e2a");

    int m_valA;
};

void CNavRecordCn::opCn(int * b)
{
    int t1 = m_valA;
    int t2 = *b;
    *b = t1;
    m_valA = t2;
}

class CNavStringHeaderA {
public:
    int length() const __asm__("FUN_09389752");
    int *m_data;
};

class CNavStringHeaderB {
public:
    int length() const __asm__("FUN_09389786");
    int *m_data;
};

class CNavStringHeaderWriter {
public:
    void assign(int *data, int len) __asm__("FUN_093c9c50");
    int *m_data;
};

int CNavStringHeaderA::length() const
{
    return m_data[-1];
}

int CNavStringHeaderB::length() const
{
    return m_data[-1];
}

void CNavStringHeaderWriter::assign(int *data, int len)
{
    m_data = data;
    data[-1] = len;
}
