/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaKeyPayload {
public:
    CMediaKeyPayload &operator=(const CMediaKeyPayload &other) __asm__("FUN_08783d08");

    char m_0;
};

class SPersistentLastModes {
public:
    CMediaKeyPayload &invoke(const CMediaKeyPayload &other) __asm__("FUN_08783d7c");

private:
    int m_pad[6];
    CMediaKeyPayload m_target;
};

CMediaKeyPayload &SPersistentLastModes::invoke(const CMediaKeyPayload &other)
{
    return m_target.operator=(other);
}
