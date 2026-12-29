/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGNavDevReceiverIterator;
class CSentenceReader;

class CGNavDevReceiverIterator {
public:
    int isValid() const __asm__("FUN_08da19be");
    int machine() const __asm__("FUN_08da19ec");

    int m_0[1];
    int m_4[19];
    int m_80;
    int m_84;
};

class CSentenceReader {
public:
    int getRest() const __asm__("FUN_08e7d968");

    int m_0;
    int m_4;
    int m_8;
};

int CGNavDevReceiverIterator::isValid() const
{
    return m_84 < m_80;
}

int CGNavDevReceiverIterator::machine() const
{
    return m_0[m_84];
}

int CSentenceReader::getRest() const
{
    return !m_0 ? 0 : (m_8 + m_0);
}
