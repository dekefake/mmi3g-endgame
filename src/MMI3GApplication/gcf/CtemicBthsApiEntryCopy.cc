/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

struct CBthsStringField {
    void copyFrom(const CBthsStringField *other) __asm__("FUN_08078b38");
    int m_ptr;
};
struct CBthsListFieldA {
    void copyFrom(const CBthsListFieldA *other) __asm__("FUN_080bbb08");
    int m_data[4];
};
struct CBthsListFieldB {
    void copyFrom(const CBthsListFieldB *other) __asm__("FUN_0806c508");
    int m_data[4];
};
struct CtemicBthsApiEntry {
    int m_id;
    CBthsStringField m_str0;
    CBthsStringField m_str1;
    CBthsStringField m_str2;
    CBthsStringField m_str3;
    CBthsStringField m_str4;
    CBthsStringField m_str5;
    CBthsStringField m_str6;
    CBthsStringField m_str7;
    CBthsListFieldA m_listA;
    CBthsListFieldB m_listB;
    CBthsListFieldA m_listC;
    void copyFrom(const CtemicBthsApiEntry *other) __asm__("FUN_08fcc158");
};
void CtemicBthsApiEntry::copyFrom(const CtemicBthsApiEntry *other)
{
    m_id = other->m_id;
    m_str0.copyFrom(&other->m_str0);
    m_str1.copyFrom(&other->m_str1);
    m_str2.copyFrom(&other->m_str2);
    m_str3.copyFrom(&other->m_str3);
    m_str4.copyFrom(&other->m_str4);
    m_str5.copyFrom(&other->m_str5);
    m_str6.copyFrom(&other->m_str6);
    m_str7.copyFrom(&other->m_str7);
    m_listA.copyFrom(&other->m_listA);
    m_listB.copyFrom(&other->m_listB);
    m_listC.copyFrom(&other->m_listC);
}
