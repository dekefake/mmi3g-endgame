/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#pragma interface

class IDatabaseAccess {
public:
    virtual int open();
    virtual void close(int connection);
    virtual int isAvailable();
};

IDatabaseAccess *getDatabaseAccess() __asm__("FUN_08ea9b94");
int isPowerDown() __asm__("FUN_08ec965c");
int getListenerCount() __asm__("FUN_082362d4");

extern int isFirstListener __asm__("d_09a32a78");
extern int listenerCount __asm__("d_09bdeb2c");

class CNdlLoader {
public:
    int isAvailable() __asm__("FUN_082364f8");
    void shutdown() __asm__("FUN_08236360");
    void closeDatabases() __asm__("FUN_082360a8");

private:
    int m_value;
    int m_state;
    void *m_region;
    void *m_heap;
    int m_value2;
    void *m_lit;
    void *m_xacdb;
    int m_connection;
};

int CNdlLoader::isAvailable()
{
    if (isPowerDown())
        shutdown();
    if (m_connection && getDatabaseAccess()->isAvailable())
        return 1;
    closeDatabases();
    return 0;
}

int getListenerCount()
{
    if (isFirstListener) {
        isFirstListener = 0;
        listenerCount = 0;
    }
    return listenerCount;
}
