/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream;
CHBStream &readUInt(CHBStream &s, unsigned &v) __asm__("FUN_08062310");
CHBStream &writeUInt(CHBStream &s, const unsigned &v) __asm__("FUN_0806232e");
CHBStream &readInt(CHBStream &s, int &v) __asm__("FUN_0805e9d8");
CHBStream &writeInt(CHBStream &s, const int &v) __asm__("FUN_0805e9f6");
CHBStream &readRoute(CHBStream &s, void *v) __asm__("FUN_0833f22c");
CHBStream &writeRoute(CHBStream &s, const void *v) __asm__("FUN_0833f2cc");
CHBStream &readBool(CHBStream &s, unsigned char &v) __asm__("FUN_0805ed94");
CHBStream &writeBool(CHBStream &s, const unsigned char &v) __asm__("FUN_0805edb2");
CHBStream &transferHotspot(CHBStream &s, void *v) __asm__("FUN_08d66c3c");
void *copyHBString(void *dst, const void *src) __asm__("FUN_080641d0");

class CGNavAppPersistentHandle {
public:
    int read(CHBStream &s) __asm__("FUN_0813aa40");
    int write(CHBStream &s) __asm__("FUN_0813aa60");
private:
    int m_vptr;
    unsigned m_handle;
};

class CGNavAppPersistentCount {
public:
    int read(CHBStream &s) __asm__("FUN_0813aac4");
    int write(CHBStream &s) __asm__("FUN_0813aae4");
private:
    int m_vptr;
    int m_count;
};

class CGNavAppPersistentRoute {
public:
    int read(CHBStream &s) __asm__("FUN_0813ab6c");
    int write(CHBStream &s) __asm__("FUN_0813ab8c");
private:
    int m_vptr;
    char m_route[4];
};

class CGNavAppPersistentFlag {
public:
    int read(CHBStream &s) __asm__("FUN_0813abf0");
    int write(CHBStream &s) __asm__("FUN_0813ac10");
private:
    int m_vptr;
    unsigned char m_flag;
};

class CPNavPersistedHotspot {
public:
    int read(CHBStream &s) __asm__("FUN_08da9378");
    int write(CHBStream &s) __asm__("FUN_08da9398");
private:
    int m_vptr;
    char m_hotspot[4];
};

class CNavRISegmentInfo {
public:
    int getName(void *outName) __asm__("FUN_08e3621c");
private:
    char m_pad[16];
    int m_name;
};

int CGNavAppPersistentHandle::read(CHBStream &s) { readUInt(s, m_handle); return 1; }
int CGNavAppPersistentHandle::write(CHBStream &s) { writeUInt(s, m_handle); return 1; }
int CGNavAppPersistentCount::read(CHBStream &s) { readInt(s, m_count); return 1; }
int CGNavAppPersistentCount::write(CHBStream &s) { writeInt(s, m_count); return 1; }
int CGNavAppPersistentRoute::read(CHBStream &s) { readRoute(s, m_route); return 1; }
int CGNavAppPersistentRoute::write(CHBStream &s) { writeRoute(s, m_route); return 1; }
int CGNavAppPersistentFlag::read(CHBStream &s) { readBool(s, m_flag); return 1; }
int CGNavAppPersistentFlag::write(CHBStream &s) { writeBool(s, m_flag); return 1; }
int CPNavPersistedHotspot::read(CHBStream &s) { transferHotspot(s, m_hotspot); return 1; }
int CPNavPersistedHotspot::write(CHBStream &s) { transferHotspot(s, m_hotspot); return 1; }
int CNavRISegmentInfo::getName(void *outName) { copyHBString(outName, &m_name); return 1; }

