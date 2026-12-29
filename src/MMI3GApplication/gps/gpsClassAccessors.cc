/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGpsData {
public:
    int get20() const __asm__("FUN_08e78818");

private:
    int m_pad0[5];
    int m_20;
};

class CUbxMessage {
public:
    void noop() __asm__("FUN_08e78948");
};

class CDay {
public:
    void noop() __asm__("FUN_08e7c516");
};
int SGpsData::get20() const
{
    return m_20;
}

void CUbxMessage::noop()
{
}

void CDay::noop()
{
}
