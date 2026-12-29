/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMmeDBImpl {
public:
    void setReady(int ready) __asm__("FUN_083d73ac");

    int m_0;
};

class CGMmeGlobalImpl {
public:
    void onConnected(int connected) __asm__("FUN_083e55a8");

    int m_0;
};

class CGMmeRipImpl {
public:
    void setConnected(int isConnected) __asm__("FUN_083deb14");

    int m_0;
};

class CMmeDatabaseConnection {
public:
    void setConnected(int isConnected) __asm__("FUN_083e2e8c");

    int m_0;
};

class CGMmeDevCtrl {
public:
    void setConnected(int isConnected) __asm__("FUN_083d3480");
    void connect() __asm__("FUN_083d3804");
    void enterInitializing() __asm__("FUN_083d38fc");

private:
    int m_0[39];
    CGMmeGlobalImpl m_156;
    int m_160[60];
    CGMmeRipImpl m_400;
    int m_404[165];
    CGMmeDBImpl m_1064;
    int m_1068[55];
    CMmeDatabaseConnection m_1288;
};

void CGMmeDevCtrl::setConnected(int isConnected)
{
    m_156.onConnected(isConnected);
    m_400.setConnected(isConnected);
    m_1288.setConnected(isConnected);
    m_1064.setReady(isConnected);
}

void CGMmeDevCtrl::enterInitializing()
{
    connect();
}
