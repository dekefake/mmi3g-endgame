/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CCdmNobssManagement;
class CCdmNobssManagementElement;
class CDebprotOutput;
class CKdvMetaArray;
class CKdvMetaArrayItem;
class CKdvTripRecord;

class CDebprotOutput {
public:
    int flag() __asm__("FUN_08e8278c");
};

class CCdmNobssManagement {
public:
    int value(int value) __asm__("FUN_08e8dedc");

    int m_0[3];
    CCdmNobssManagementElement *m_12;
};

class CCdmNobssManagementElement {
public:
    int m_0[5];
    int m_20;
    int m_24[5];
};

class CKdvMetaArray {
public:
    int isEmpty() const __asm__("FUN_08ed71ec");

    int m_0;
    CKdvMetaArrayItem *m_4;
};

class CKdvMetaArrayItem {
public:
    int m_0;
    int m_4;
};

class CKdvTripRecord {
public:
    int isDone() const __asm__("FUN_08ed7498");

    int m_0[11];
    int m_44;
};

extern unsigned s_debprotOutputValue __asm__("d_09a5b640");

int CDebprotOutput::flag()
{
    return (s_debprotOutputValue >> 1) & 1;
}

int CCdmNobssManagement::value(int value)
{
    return !m_12 ? 0 : m_12[value].m_20;
}

int CKdvMetaArray::isEmpty() const
{
    return !m_4->m_4;
}

int CKdvTripRecord::isDone() const
{
    return m_44 == 3;
}
