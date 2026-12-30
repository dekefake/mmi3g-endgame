/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms:  */
unsigned textLength(const char *text) __asm__("FUN_0804cc08");

class CTextReader {
public:
    int isValid() const __asm__("FUN_08e78818");
    int isEnd() const __asm__("FUN_08e7d950");
    void skipSpaces() __asm__("FUN_08e7d984");
    char *readField(char *buffer, int size) __asm__("FUN_08e7dd4c");
    char *readQuotedText(char *buffer, int size) __asm__("FUN_08e7dc14");

private:
    int m_0;
};

class CTextCommandReader {
public:
    int readPair(const char *&name, const char *&value) __asm__("FUN_09378c1c");

private:
    static inline int isComplete(const char *name, const char *value) { return name && value; }

    char m_0[500];
    char m_name[31];
    char m_value[101];
    CTextReader m_reader;
};

int CTextCommandReader::readPair(const char *&name, const char *&value)
{
    if (!m_reader.isValid() || m_reader.isEnd())
        return 0;
    m_reader.skipSpaces();
    char *nameText = m_reader.readField(m_name, sizeof(m_name));
    char *valueText = m_reader.readQuotedText(m_value, sizeof(m_value));
    if (isComplete(nameText, valueText) && textLength(nameText)) {
        name = nameText;
        value = valueText;
        return 1;
    }
    return 0;
}
