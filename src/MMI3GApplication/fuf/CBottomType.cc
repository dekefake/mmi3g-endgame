/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CBottomType;
class CBottomTypeData;

class CBottomType {
public:
    void setValue(CBottomTypeData *bottomTypeData) __asm__("FUN_08e747d4");

    CBottomTypeData *m_0;
};

class CBottomTypeData {
public:
    int m_0;
    int m_4;
};

void CBottomType::setValue(CBottomTypeData *bottomTypeData)
{
    m_0 = bottomTypeData;
    if (bottomTypeData)
        bottomTypeData->m_4 += 1;
}
