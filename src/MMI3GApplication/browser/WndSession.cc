/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class WndSessionData {
public:
    int m_pad[5];
    int m_value;
    int m_pad2[3];
    int m_value2;
    int m_pad3[3];
    int m_value3;
};

class WndSessionData2 {
public:
    int m_pad[5];
    int m_value;
    int m_pad2[3];
    int m_value2;
    int m_pad3[2];
    int m_value3;
};

class WndSessionData3 {
public:
    int m_pad[5];
    int m_value;
    int m_pad2[3];
    int m_value2;
    int m_pad3;
    int m_value3;
};

class WndSessionData4 {
public:
    int m_pad[5];
    int m_value;
    int m_pad2[3];
    int m_value2;
    int m_value3;
};

void handle8(int, const int &, int) __asm__("FUN_08f644dc");
void handle7(int, const int &, int) __asm__("FUN_08f6451c");
void handle6(int, const int &, int) __asm__("FUN_08f64690");
void handle5(int, const int &, int) __asm__("FUN_08f64778");
void handle(WndSessionData *wndSessionData, int value) __asm__("FUN_083aa814");
void handle2(WndSessionData2 *wndSessionData2, int value) __asm__("FUN_083aa878");
void handle3(WndSessionData3 *wndSessionData3, int value) __asm__("FUN_083aa8a8");
void handle4(WndSessionData4 *wndSessionData4, int value) __asm__("FUN_083aa8d8");

void handle(WndSessionData *wndSessionData, int value)
{
    if (wndSessionData->m_value3 != value) {
        wndSessionData->m_value3 = value;
        int value2 = wndSessionData->m_value2;
        int result = !value;
        handle5(value2, result, wndSessionData->m_value);
    }
}

void handle2(WndSessionData2 *wndSessionData2, int value)
{
    if (wndSessionData2->m_value3 != value) {
        wndSessionData2->m_value3 = value;
        int value2 = wndSessionData2->m_value2;
        int result = !value;
        handle6(value2, result, wndSessionData2->m_value);
    }
}

void handle3(WndSessionData3 *wndSessionData3, int value)
{
    if (wndSessionData3->m_value3 != value) {
        wndSessionData3->m_value3 = value;
        int value2 = wndSessionData3->m_value2;
        int result = !value;
        handle7(value2, result, wndSessionData3->m_value);
    }
}

void handle4(WndSessionData4 *wndSessionData4, int value)
{
    if (wndSessionData4->m_value3 != value) {
        wndSessionData4->m_value3 = value;
        int value2 = wndSessionData4->m_value2;
        int result = !value;
        handle8(value2, result, wndSessionData4->m_value);
    }
}
