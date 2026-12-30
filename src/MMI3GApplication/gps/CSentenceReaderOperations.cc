/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSensorConsoleData;
class CSentenceReader;

class CSensorConsoleData {
public:
    int first() __asm__("FUN_08e7d880");
};

class CSentenceReader : public CSensorConsoleData {
public:
    int doBegin() __asm__("FUN_08e7d8f8");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

int CSentenceReader::doBegin()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_20 = 0;
    m_16 = 1;
    m_24 = 0;
    m_28 = 1;
    return first();
}
