/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

unsigned microphoneReaderPriority() __asm__("FUN_0897a540");

unsigned microphoneReaderPriority()
{
    return 60000;
}

int speechFblockId() __asm__("FUN_0897a554");

int speechFblockId()
{
    return 17;
}

unsigned speechSourceCount() __asm__("FUN_0897a564");

unsigned speechSourceCount()
{
    return 4;
}

unsigned speechSinkCount() __asm__("FUN_0897a5c0");

unsigned speechSinkCount()
{
    return 4;
}

unsigned speechIOSinkCount() __asm__("FUN_0897a634");

unsigned speechIOSinkCount()
{
    return 2;
}

unsigned speechIOSourceCount() __asm__("FUN_0897a682");

unsigned speechIOSourceCount()
{
    return 13;
}

unsigned speechHMIReaderPriority() __asm__("FUN_0897a774");

unsigned speechHMIReaderPriority()
{
    return 60000;
}

int readerPriority() __asm__("FUN_0897a7c4");

int readerPriority()
{
    return 60000;
}
