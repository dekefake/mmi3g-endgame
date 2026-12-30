/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0942d3ac .LC1=0x0942d3cc */
class CTmcTableEntry;
class CTmcTableQueue;
class STraceChannel;

class CTmcTableEntry {
public:
    unsigned m_id : 24;
    unsigned m_type : 8;
};

class CTmcTableQueue {
public:
    void removeExpired() __asm__("FUN_0825a168");
    int next(int state) __asm__("FUN_08d65958");
    CTmcTableEntry *entry(int position) __asm__("FUN_08d659c8");
    void remove(int id, int position) __asm__("FUN_08259bac");
};

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

extern STraceChannel s_tmcTableTrace __asm__("d_09c90940");

void CTmcTableQueue::removeExpired()
{
    s_tmcTableTrace.print("SHM: remove all hidden messages");
    int position;
    while ((position = next(5)) != 0) {
        CTmcTableEntry *expired = entry(position);
        if (expired) {
            remove(expired->m_id, position);
            s_tmcTableTrace.print("SHM: mark stId [%u] for delete", position);
        }
    }
}
