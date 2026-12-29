/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CUnifyStatistics {
public:
    void reset() __asm__("FUN_08e75bcc");

private:
    int m_0[7];
    int m_28;
    int m_32;
};

void CUnifyStatistics::reset()
{
    m_28 = 0;
    m_32 = 0;
}
