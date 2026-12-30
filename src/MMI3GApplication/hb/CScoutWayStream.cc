/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CScoutWayStream;
class CScoutWayStreamInfo;
class ScoutLinkMark;
class TmcMessage;

class ScoutLinkMark {
public:
    int m_0[2];
    unsigned m_8;
};

class CScoutWayStream {
public:
    int scoutMarkOf() __asm__("FUN_082470c8");
    int scoutMarkOf2() __asm__("FUN_082470e4");
    int scoutMarkOf3() __asm__("FUN_0824751c");
    int scoutMarkOf4() __asm__("FUN_08248140");
    int scoutMarkOf5() __asm__("FUN_08248160");
    int scoutMarkOf6() __asm__("FUN_08248180");
    bool check() __asm__("FUN_0824b04c");
    bool isState() __asm__("FUN_0824b0f8");
    int tmcAddScoutJob(int value, const TmcMessage *tmcMessage) __asm__("FUN_0824b51c");
};

class CScoutWayStreamInfo {
public:
};

ScoutLinkMark *scoutMarkOf(CScoutWayStream *) __asm__("FUN_08246f6c");
int tmcScoutJobCount() __asm__("FUN_0824b0d8");
int tmcAddScoutJob(int, int, const TmcMessage *, int) __asm__("FUN_0824b354");
int doCheck(CScoutWayStreamInfo *) __asm__("FUN_08e89594");
extern signed char s_scoutWayStreamValue2 __asm__("d_09c8928c");
extern CScoutWayStreamInfo s_scoutWayStreamValue __asm__("d_09c8c1b0");

int CScoutWayStream::scoutMarkOf()
{
    return (::scoutMarkOf(this)->m_8 >> 2) & 1;
}

int CScoutWayStream::scoutMarkOf2()
{
    return ((unsigned)(::scoutMarkOf(this)->m_8 >> 2) >> 1) & 1;
}

int CScoutWayStream::scoutMarkOf3()
{
    return (::scoutMarkOf(this)->m_8 >> 13) & 3;
}

int CScoutWayStream::scoutMarkOf4()
{
    return ((unsigned)(::scoutMarkOf(this)->m_8 >> 8) >> 1) & 1;
}

int CScoutWayStream::scoutMarkOf5()
{
    return ((unsigned)(::scoutMarkOf(this)->m_8 >> 8) >> 2) & 1;
}

int CScoutWayStream::scoutMarkOf6()
{
    return (::scoutMarkOf(this)->m_8 >> 11) & 3;
}

bool CScoutWayStream::check()
{
    return doCheck(&s_scoutWayStreamValue) > 0;
}

bool CScoutWayStream::isState()
{
    return !s_scoutWayStreamValue2 && !tmcScoutJobCount();
}

int CScoutWayStream::tmcAddScoutJob(int value, const TmcMessage *tmcMessage)
{
    if (!this)
        return 0;
    return ::tmcAddScoutJob(2, value, tmcMessage, 0);
}
