/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlBufferMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_08662834");
    void remove(int i) __asm__("FUN_086628ac");
};

class CSwdlCharMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_08662a0c");
    void remove(int i) __asm__("FUN_08662a84");
};

class CSwdlCurrentDeviceMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_086623e8");
    void remove(int i) __asm__("FUN_08662460");
};

class CSwdlFlagMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_081158a0");
    void remove(int i) __asm__("FUN_08662af8");
};

class CSwdlModeMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_08662ddc");
    void remove(int i) __asm__("FUN_08662e54");
};

class CSwdlOpenRequestMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_08662708");
    void remove(int i) __asm__("FUN_08662780");
};

class CSwdlSpeedMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_08662920");
    void remove(int i) __asm__("FUN_08662998");
};

class CSwdlStringMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_08662288");
    void remove(int i) __asm__("FUN_08662300");
};

class CSwdlTimerMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_08662e6c");
    void remove(int i) __asm__("FUN_08662ee4");
};

void CSwdlStringMap::remove(int i)
{
    doRemove(i, i);
}

void CSwdlCurrentDeviceMap::remove(int i)
{
    doRemove(i, i);
}

void CSwdlOpenRequestMap::remove(int i)
{
    doRemove(i, i);
}

void CSwdlBufferMap::remove(int i)
{
    doRemove(i, i);
}

void CSwdlSpeedMap::remove(int i)
{
    doRemove(i, i);
}

void CSwdlCharMap::remove(int i)
{
    doRemove(i, i);
}

void CSwdlFlagMap::remove(int i)
{
    doRemove(i, i);
}

void CSwdlModeMap::remove(int i)
{
    doRemove(i, i);
}

void CSwdlTimerMap::remove(int i)
{
    doRemove(i, i);
}
