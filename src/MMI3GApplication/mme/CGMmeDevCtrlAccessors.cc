/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMmeBrowseRequests {
public:
    void onConnection(int connected) __asm__("FUN_083f5678");

    int m_0;
};

class CMmeDevCtrlData {
public:
    void fn_f9f4(int x) __asm__("FUN_083f6808");

    int m_0;
};

class CGMmeDvdImpl {
public:
    void setAvailable(int available) __asm__("FUN_083f2dc8");

    int m_0;
};

class CGMmeExploreSessions {
public:
    void onConnection(int connected) __asm__("FUN_083f1e04");

    int m_0;
};

class CGMmeZoneController {
public:
    void onConnection(int connected) __asm__("FUN_083ff8d8");

    int m_0;
};

class CGMmeDevCtrl {
public:
    void fn_f9f4(int x) __asm__("FUN_083ef9f4");

private:
    int m_0[39];
    CGMmeZoneController m_156;
    int m_160[4];
    CMmeDevCtrlData m_176;
    int m_180[276];
    CGMmeBrowseRequests m_1284;
    int m_1288[41];
    CGMmeDvdImpl m_1452;
    int m_1456[90];
    CGMmeExploreSessions m_1816;
};

void CGMmeDevCtrl::fn_f9f4(int x)
{
    m_176.fn_f9f4(x);
    m_1284.onConnection(x);
    m_1452.setAvailable(x);
    m_1816.onConnection(x);
    m_156.onConnection(x);
}
