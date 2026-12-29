/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CListPlace {
public:
    int countryId() const __asm__("FUN_08227480");
    int positionId() const __asm__("FUN_08227490");

private:
    int m_pad0[10];
    int m_countryId;
    int m_positionId;
};

int CListPlace::countryId() const
{
    return m_countryId;
}

int CListPlace::positionId() const
{
    return m_positionId;
}
