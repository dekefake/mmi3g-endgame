/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CAudioListener;
class CAudioListenerItem;

class CAudioListener {
public:
    void error(int src, int sink, int err) __asm__("FUN_08389870");

    int m_0;
    CAudioListenerItem *m_4;
};

class CAudioListenerItem {
public:
    void doError(int &, int &, int &) __asm__("FUN_0838dd40");
};

void CAudioListener::error(int src, int sink, int err)
{
    int value = src;
    int value2 = sink;
    int value3 = err;
    if (m_4)
        m_4->doError(value, value2, value3);
}
