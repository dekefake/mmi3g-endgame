/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SDABTunerRecordf0aLogDevData {
public:
    int m_0;
};

class CDABTunerRecordf0aLogDev {
public:
    SDABTunerRecordf0aLogDevData *vf08() __asm__("FUN_091f815c");
    SDABTunerRecordf0aLogDevData *vf0c() __asm__("FUN_091f8170");

private:
    int m_0[3767];
    SDABTunerRecordf0aLogDevData m_15068;
    int m_15072[155];
    SDABTunerRecordf0aLogDevData m_15692;
};

SDABTunerRecordf0aLogDevData *CDABTunerRecordf0aLogDev::vf08()
{
    return &m_15068;
}

SDABTunerRecordf0aLogDevData *CDABTunerRecordf0aLogDev::vf0c()
{
    return &m_15692;
}
