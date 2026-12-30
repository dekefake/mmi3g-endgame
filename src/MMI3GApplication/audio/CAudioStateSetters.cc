/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CAudioVector;
class CAudioVectorEntry;
class CSpeechState;

class CAudioVector {
public:
    void setValue(const unsigned &index, const int &value) __asm__("FUN_0837dc48");

    CAudioVectorEntry *m_0;
};

class CAudioVectorEntry {
public:
    int m_0;
    int m_4;
    int m_8[6];
};

class CSpeechState {
public:
    static short nextId() __asm__("FUN_082bb8c8");
};

extern unsigned s_audioObjectLimit __asm__("d_094990e4");
extern short s_speechStateId __asm__("d_09a32efc");

short CSpeechState::nextId()
{
    return ++s_speechStateId;
}

void CAudioVector::setValue(const unsigned &index, const int &value)
{
    if (s_audioObjectLimit > index)
        m_0[index].m_4 = value;
}
