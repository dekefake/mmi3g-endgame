/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class CHBByteList {
public:
    int find(const unsigned char &value) const __asm__("FUN_08346f6c");
    void append(const unsigned char &value) __asm__("FUN_08066ae0");

private:
    int m_0[4];
};

class CHBWaveConfig {
public:
    virtual ~CHBWaveConfig();
    virtual void v2();
    virtual void v3();
    virtual bool hasIndex(unsigned char index);
};

class CHBGWavePlayer {
public:
    bool isValidIndex(unsigned char index) __asm__("FUN_0854dd48");

private:
    int m_0[77];
    CHBWaveConfig *m_config;
    int m_312[68];
    CHBByteList m_validIndices;
};

bool CHBGWavePlayer::isValidIndex(unsigned char index)
{
    int position = m_validIndices.find(index);
    bool isValid = true;
    if (position == -1) {
        isValid = m_config->hasIndex(index);
        if (isValid == true)
            m_validIndices.append(index);
    }
    return isValid;
}
