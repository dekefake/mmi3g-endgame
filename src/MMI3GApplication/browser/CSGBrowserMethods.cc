/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGBrowserSelection {
public:
    CSGBrowserSelection &operator=(const CSGBrowserSelection &other) __asm__("FUN_08f66bee");

    int m_0;
};

class CSGBrowserWindow {
public:
    CSGBrowserWindow &operator=(const CSGBrowserWindow &other) __asm__("FUN_08f66b9c");

    int m_0;
};

class CSGBrowser {
public:
    void notifyAttribute(unsigned id) __asm__("FUN_08f69ce8");
    void setSGBrowserSelection(const CSGBrowserSelection &value) __asm__("FUN_08f69dc0");
    void setSGBrowserWindow(const CSGBrowserWindow &value) __asm__("FUN_08f69dec");

private:
    int m_0[27];
    CSGBrowserWindow m_108;
    int m_112;
    CSGBrowserSelection m_116;
};

void CSGBrowser::setSGBrowserSelection(const CSGBrowserSelection &value)
{
    m_116 = value;
    notifyAttribute(0xc0000001);
}

void CSGBrowser::setSGBrowserWindow(const CSGBrowserWindow &value)
{
    m_108 = value;
    notifyAttribute(0xc0000000);
}
