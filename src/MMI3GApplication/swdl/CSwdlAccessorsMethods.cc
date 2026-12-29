/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSWFileWriter;
class CSWFileWriterItem;

class CSWFileWriter {
public:
    bool isFull() const __asm__("FUN_086e47ec");

    CSWFileWriterItem *m_0;
};

class CSWFileWriterItem {
public:
    bool hasRoom() const { return m_8 <= m_12; }

    int m_0[2];
    unsigned m_8;
    unsigned m_12;
};

bool CSWFileWriter::isFull() const
{
    return m_0->hasRoom() ? 0 : 1;
}
