/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CScoutWayStream;
class CScoutWayStreamEntry;

class CScoutWayStream {
public:
    CScoutWayStreamEntry *tmcNextScoutJob() __asm__("FUN_0824b2fc");
};

class CScoutWayStreamEntry {
public:
    int m_0[12];
};

int tmcNextScoutJob(int) __asm__("FUN_0824b2dc");

extern CScoutWayStreamEntry s_scoutWayStreamTable[] __asm__("d_09c89294");
extern unsigned s_scoutWayStreamValue __asm__("d_09c8c178");
extern int s_scoutWayStreamValue2 __asm__("d_09c8c1ac");

CScoutWayStreamEntry *CScoutWayStream::tmcNextScoutJob()
{
    CScoutWayStreamEntry *entry = 0;
    unsigned count = s_scoutWayStreamValue;
    if (count <= 249) {
        entry = &s_scoutWayStreamTable[s_scoutWayStreamValue2];
        s_scoutWayStreamValue2 = ::tmcNextScoutJob(s_scoutWayStreamValue2);
        s_scoutWayStreamValue = count + 1;
    }
    return entry;
}
