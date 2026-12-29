/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRecorderRequests {
public:
    void selectForImport() __asm__("FUN_087a4b56");
    void abortImport() __asm__("FUN_087a4b98");
    void selectForDelete() __asm__("FUN_087a4bc6");
    void abortDelete() __asm__("FUN_087a4c0a");

private:
    int m_0[2];
    short m_8;
    short m_10;
};

void CRecorderRequests::selectForImport()
{
    m_8 = 2;
}

void CRecorderRequests::abortImport()
{
    m_8 = 8;
}

void CRecorderRequests::selectForDelete()
{
    m_10 = 2;
}

void CRecorderRequests::abortDelete()
{
    m_10 = 8;
}
