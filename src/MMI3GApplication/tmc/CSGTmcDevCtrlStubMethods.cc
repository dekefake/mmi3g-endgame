/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcDirectory;

class CSGNavTmcStub {
public:
    void sendAttributes(unsigned id) __asm__("FUN_0810db74");

    int m_0[28];
};

class CTmcLocationFilter {
public:
    CTmcLocationFilter &operator=(const CTmcDirectory &other) __asm__("FUN_0810d90c");

    int m_0;
};

class CSGTmcDevCtrlStub : public CSGNavTmcStub {
public:
    void setMessageDirectory(const CTmcDirectory &directory) __asm__("FUN_0810de5c");

private:
    CTmcLocationFilter m_112;
};

void CSGTmcDevCtrlStub::setMessageDirectory(const CTmcDirectory &directory)
{
    m_112 = directory;
    sendAttributes(-1073741823);
}
