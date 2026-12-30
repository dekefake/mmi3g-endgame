/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09928c34 */
class SCdEntry;
class SCdIterator;
class STraceChannel;
class SotAcdCDRead;

class SCdEntry {
public:
};

class SCdIterator {
public:
    int find(void *key, const char *path) __asm__("FUN_08e8cb34");
};

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

class SotAcdCDRead {
public:
    int openFile(const char *name) __asm__("FUN_08f44558");
};

extern SCdEntry cdEntry __asm__("d_09d76430");
extern SCdIterator cdIterator __asm__("d_09d76444");
extern STraceChannel sotError __asm__("d_09d6fc08");

int SotAcdCDRead::openFile(const char *name)
{
    int found = !cdIterator.find(&cdEntry, name);
    if (!found)
        sotError.print("<SotAcdCDRead:>Error getting file handle for file <%s>", name);
    return found;
}
