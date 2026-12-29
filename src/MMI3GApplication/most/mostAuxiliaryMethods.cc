/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CMostParamRefViewC1EPKv=0x0873bfe4 _ZN18CMostBufferRefViewC1EPKv=0x08085a24 */

extern char s_mostLogDispatcher[] __asm__("d_09cf6b50");
void dispatchMostNotification(char *dispatcher, char *payload) __asm__("FUN_08076648");

struct CMostParamRefView {
    CMostParamRefView(const void *ptr);
    ~CMostParamRefView();
    int m_ptr;
};

struct CMostBufferRefView {
    CMostBufferRefView(const void *ptr);
    ~CMostBufferRefView();
    int m_ptr;
};

class CMostRefOwner {
public:
    CMostParamRefView paramRef() __asm__("FUN_0873bff8");
    CMostBufferRefView bufferRef() __asm__("FUN_0874af58");

private:
    char m_0[8];
    char m_8[60];
    char m_68[4];
};

CMostParamRefView CMostRefOwner::paramRef()
{
    return CMostParamRefView(m_68);
}

CMostBufferRefView CMostRefOwner::bufferRef()
{
    return CMostBufferRefView(m_8);
}

void forwardMostNotification(char *payload) __asm__("FUN_0873cbac");
void forwardMostNotification(char *payload)
{
    dispatchMostNotification(s_mostLogDispatcher, payload);
}

struct CMostClearEntry {
    char m_data[8];
    void init() __asm__("FUN_0873dc1c");
    void cleanup() __asm__("FUN_0873d97a");
};

class CMostTableClearer {
public:
    void resizeWithDefault(int count, CMostClearEntry *entry) __asm__("FUN_0873ef6c");
    void clear() __asm__("FUN_0873eff0");
};

void CMostTableClearer::clear()
{
    CMostClearEntry entry;
    entry.init();
    resizeWithDefault(0, &entry);
    entry.cleanup();
}
