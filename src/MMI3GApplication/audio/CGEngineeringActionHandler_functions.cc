/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData5;
class CAmpTargetBass;
class SData6;

class SData3 {
public:
    char m_unused0[12];
    SData5 *m_12;
};

class CAMFMTunerFblock {
public:
    CAmpTargetBass *backgroundList() __asm__("FUN_084ec434");
    int function6() __asm__("FUN_084ec290");

    char m_data[4];
};

class SData5 {
public:
    CAMFMTunerFblock m_0;
};

class CAmpTargetBass {
public:
    int finish(int) __asm__("FUN_08c5b6ac");
};

class SData4 {
public:
    int m_0;
};

class SData {
public:
    char m_unused0[12];
    SData6 *m_12;
};

class SData6 {
public:
    CAMFMTunerFblock m_0;
};

class SData2 {
public:
    int m_0;
};

int update(CAmpTargetBass *, int) __asm__("FUN_0835d1d4");
int backgroundList2(SData3 *object, SData4 *object2) __asm__("FUN_0835d22c");
int sety(int, int) __asm__("FUN_0835d868");
int ctxRelease(int) __asm__("FUN_08c6d43a");
int function62(SData *data, SData2 *object) __asm__("FUN_0835d8c0");

int backgroundList2(SData3 *object, SData4 *object2)
{
    CAmpTargetBass *ampTargetBass = object->m_12->m_0.backgroundList();
    update(ampTargetBass, object2->m_0);
    return object->m_12->m_0.backgroundList()->finish(2);
}

int function62(SData *data, SData2 *object)
{
    int result = data->m_12->m_0.function6();
    sety(result, object->m_0);
    return ctxRelease(data->m_12->m_0.function6());
}
