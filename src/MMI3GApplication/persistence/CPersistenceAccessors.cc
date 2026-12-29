/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPersistencyFileIO;
class CPersistencyFileIOCount;

class CPersistencyFileIOCount {
public:
    int value() const { return m_value; }

    int m_value;
};

class CPersistencyFileIO {
public:
    int pendingJobs() __asm__("FUN_08519be0");

    int m_0[25];
    CPersistencyFileIOCount m_100;
};

int CPersistencyFileIO::pendingJobs()
{
    return m_100.value();
}
