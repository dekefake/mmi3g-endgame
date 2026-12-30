/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSwdlDvdClient;
class CSwdlDvdClientLocal;

class CSwdlDvdClientLocal {
public:
    int m_0;
    int m_4;
};

class CSwdlDvdClient {
public:
    static int createThread(int value, int value2, const char *value3) __asm__("FUN_086b03fc");
};

unsigned hbCreateThread(void *, void *, const char *) __asm__("FUN_080834e8");
void threadEntry(void *) __asm__("FUN_086b0940");

int CSwdlDvdClient::createThread(int value, int value2, const char *value3)
{
    CSwdlDvdClientLocal swdlDvdClientLocal;
    swdlDvdClientLocal.m_0 = value;
    swdlDvdClientLocal.m_4 = value2;
    return hbCreateThread((void *)threadEntry, &swdlDvdClientLocal, value3);
}
