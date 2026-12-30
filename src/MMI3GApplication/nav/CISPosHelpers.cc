/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-optimize-sibling-calls -Isrc/MMI3GApplication/nav */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZN8CISPosXYC1Ev=0x08ee22bc _ZN8CISPosXYC1Eff=0x08ee939e _Znaj=0x0807e760 siglongjmp=0x08049cac _ZN13CISPosPathObjC1ERKS_=0x08ee9d48 _ZN17CISPosJunctionObjC1ERKS_=0x08ee9f10 _ZN17CISPosJunctionObjC1Ev=0x08eea030 */
#pragma interface
#include "CISPos.h"

typedef __SIZE_TYPE__ size_t;
void *operator new[](size_t size) throw();

extern "C" void siglongjmp(void *env, int val);

struct CISPosBufferWriter {
    char *m_data;
    UInt32 m_size;
    int *m_used;
    int m_valid;

    void open(char *data, UInt32 size) __asm__("FUN_08ee0d02");
    int length() const __asm__("FUN_08eee7d4");
};

struct CISPosBufferReader {
    const char *m_data;
    UInt32 m_size;
    UInt32 m_offset;
    int m_valid;

    const char *next(UInt32 size) __asm__("FUN_08eeea18");
};

struct SAcbsClock {
    int m_0[4];
};

class IPosMapAccess {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual int isAvailable() = 0;
};

struct CISPosPathObj {
    CISPosPathObj(const CISPosPathObj &other);
    static void *operator new(size_t size, void *memory) throw() __asm__("FUN_08ee9b10");
    virtual void destroy();
    virtual void release();

    float getStartAngle() __asm__("FUN_08ee9c70");
    CISPosPathObj *clonePath() __asm__("FUN_08ee9dac");
    static void deletePath(CISPosPathObj *obj) __asm__("FUN_08ee9df8");

    char m_4[64];
    short m_startAngle;
    char m_70[18];
};

struct CISPosJunctionObj {
    CISPosJunctionObj();
    CISPosJunctionObj(const CISPosJunctionObj &other);
    static void *operator new(size_t size, void *memory) throw() __asm__("FUN_08ee9eac");
    virtual void destroy();
    virtual void release();
    int load(int vid, int isReverse) __asm__("FUN_08eea628");

    CISPosJunctionObj *cloneJunction() __asm__("FUN_08ee9f94");
    static void deleteJunction(CISPosJunctionObj *obj) __asm__("FUN_08eea070");

    char m_4[1148];
};

struct CISPosMapObj {
    CISPosJunctionObj *getJunction(int vid, int isReverse) __asm__("FUN_08eea6e4");
};

struct CSensorProvider {
    void getMounting(void *data) __asm__("FUN_08ef09c0");
    void getGpsData(void *data) __asm__("FUN_08ef0a1c");
};

extern char formattedClockTime[] __asm__("d_09d2aac8");
extern int posRestartArmed __asm__("d_09a5c004");
extern int posRestartEnv[] __asm__("d_09d2ab58");
extern const char sErrGoXy[] __asm__("s_09917a48");
extern void *posMapObject __asm__("d_09a5c00c");
extern const char sCalibrationReset[] __asm__("s_09917af4");
extern char posConsoleReply[] __asm__("d_09d2e50c");
extern const char sSoVersionFmt[] __asm__("s_09917c30");
extern int posPathAmount __asm__("d_09a5c024");
extern int posJunctionAmount __asm__("d_09a5c018");
extern CSensorProvider *posSensorProvider __asm__("d_09a5c030");

int readAcbsClock(SAcbsClock *clock) __asm__("FUN_08e84250");
char *formatAcbsTime(char *text, const SAcbsClock *clock) __asm__("FUN_08e84580");
struct CPosOutputAccess {
    void stop() __asm__("FUN_08ee2080");
};

struct CSopTaskAccess {
    char m_0[5876];
    CPosOutputAccess m_output;
};

CSopTaskAccess *getSopTask() __asm__("FUN_08ee8698");
IPosMapAccess *getPosMapFactory() __asm__("FUN_08ea9b94");
int setPosCalibration(void *cal, int value) __asm__("FUN_08ee0604");
const char *getSobVersion() __asm__("FUN_08ee931c");
int formatPosText(char *to, unsigned int size, const char *format, ...) __asm__("FUN_08e85840");
int getDataChecksum(const void *data, unsigned size, int isSwapped) __asm__("FUN_093814a8");

const char *getPosClockText() __asm__("FUN_08ee2288");
void reportWrongFalt() __asm__("FUN_08ee7208");
int isPosMapAvailable() __asm__("FUN_08ee8898");
const char *posResetCalibrationCommand(const char *cmd) __asm__("FUN_08ee893c");
const char *posVersionCommand(const char *cmd) __asm__("FUN_08ee901c");
int peekSensorData(void *data) __asm__("FUN_08ef0a68");
int getGpsData(void *data) __asm__("FUN_08ef0a98");

void CISPosBufferWriter::open(char *data, UInt32 size)
{
    m_used = 0;
    m_data = data;
    m_size = size;
    m_valid = size > 8;
    if (data) {
        m_used = reinterpret_cast<int *>(data + 4);
        *m_used = 8;
    }
}

const char *getPosClockText()
{
    SAcbsClock clock;
    readAcbsClock(&clock);
    formatAcbsTime(formattedClockTime, &clock);
    return formattedClockTime;
}

CISPosXY::CISPosXY()
{
    m_x = 0.0f;
    m_y = 0.0f;
}

void reportWrongFalt()
{
    getSopTask()->m_output.stop();
    navTrace(&posErrorTrace, sErrGoXy);
    if (posRestartArmed) {
        posRestartArmed = 0;
        siglongjmp(posRestartEnv, 3);
    }
}

int isPosMapAvailable()
{
    if (!posMapObject)
        return 0;
    return getPosMapFactory()->isAvailable();
}

const char *posResetCalibrationCommand(const char *cmd)
{
    if (!cmd)
        return 0;
    setPosCalibration(getPosition()->getCar(), 0);
    return sCalibrationReset;
}

const char *posVersionCommand(const char *cmd)
{
    if (!cmd)
        return 0;
    formatPosText(posConsoleReply, 200, sSoVersionFmt, getSobVersion());
    return posConsoleReply;
}

CISPosXY::CISPosXY(float x, float y)
{
    m_x = y;
    m_y = x;
}

float CISPosPathObj::getStartAngle()
{
    float angle = 90.0f - static_cast<float>(m_startAngle);
    if (angle < 0.0f)
        angle += 360.0f;
    return angle;
}

CISPosPathObj *CISPosPathObj::clonePath()
{
    char *mem = new char[sizeof(CISPosPathObj)];
    if (!mem)
        return 0;
    return new (mem) CISPosPathObj(*this);
}

void CISPosPathObj::deletePath(CISPosPathObj *obj)
{
    posPathAmount--;
    if (obj)
        obj->release();
}

CISPosJunctionObj *CISPosJunctionObj::cloneJunction()
{
    char *mem = new char[sizeof(CISPosJunctionObj)];
    if (!mem)
        return 0;
    return new (mem) CISPosJunctionObj(*this);
}

void CISPosJunctionObj::deleteJunction(CISPosJunctionObj *obj)
{
    posJunctionAmount--;
    if (obj)
        obj->release();
}

CISPosJunctionObj *CISPosMapObj::getJunction(int vid, int isReverse)
{
    char *mem = new char[sizeof(CISPosJunctionObj)];
    if (!mem)
        return 0;
    CISPosJunctionObj *junction = new (mem) CISPosJunctionObj();
    if (junction->load(vid, isReverse))
        return junction;
    if (junction)
        junction->release();
    return 0;
}

void CISPosPossibility::inherit(const CISPosPossibility *other, int isKept)
{
    if (isKept) {
        if (other) {
            m_state = other->m_state;
            return;
        }
    }
    m_state = 0;
}

int CISPosBufferWriter::length() const
{
    if (!m_valid || !m_data || !m_used)
        return 0;
    int *header = reinterpret_cast<int *>(m_data);
    *header = getDataChecksum(m_data + 4, *m_used - 4, 0);
    return *m_used;
}

const char *CISPosBufferReader::next(UInt32 size)
{
    if (!m_valid)
        return 0;
    UInt32 end = size + m_offset;
    if (end > m_size) {
        m_valid = 0;
        return 0;
    }
    UInt32 offset = m_offset;
    m_offset = end;
    return m_data + offset;
}

int peekSensorData(void *data)
{
    if (!posSensorProvider)
        return -1;
    if (!data)
        return -1;
    posSensorProvider->getMounting(data);
    return 0;
}

int getGpsData(void *data)
{
    if (!posSensorProvider)
        return -1;
    if (!data)
        return -1;
    posSensorProvider->getGpsData(data);
    return 0;
}
