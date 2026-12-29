/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDeviationLength {
public:
    void clear() __asm__("FUN_08e3de04");

    int m_0;
};

class CNavDeviationRequest : public CNavDeviationLength {
public:
    void setUnblockAll() __asm__("FUN_08e3de44");

private:
    int m_4;
};

void CNavDeviationRequest::setUnblockAll()
{
    clear();
    m_4 = 0;
}
