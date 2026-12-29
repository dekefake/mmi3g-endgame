/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHmiLocationNameList;
class CNavLocationDetails;
class CNavLocationNameList;

class CNavLocationConverter {
public:
    void convertNames(const CHmiLocationNameList &from, CNavLocationNameList &to) __asm__("FUN_085d0284");

    int m_0[2];
};

class CNavLocationNameList {
public:
    int m_0;
};

class CHmiLocationDetails : public CNavLocationConverter {
public:
    void operator=(const CNavLocationDetails &details) __asm__("FUN_085d0308");

private:
    CNavLocationNameList m_8;
    int m_12[7];
    CNavLocationNameList m_40;
    int m_44[7];
    CNavLocationNameList m_72;
};

class CNavLocationDetails {
public:
    const CHmiLocationNameList &getDescription() const __asm__("FUN_0811e52c");
    const CHmiLocationNameList &details() const __asm__("FUN_0811e53c");
    const CHmiLocationNameList &guidable() const __asm__("FUN_081270ee");
};

void CHmiLocationDetails::operator=(const CNavLocationDetails &details)
{
    convertNames(details.getDescription(), m_8);
    convertNames(details.details(), m_40);
    convertNames(details.guidable(), m_72);
}
