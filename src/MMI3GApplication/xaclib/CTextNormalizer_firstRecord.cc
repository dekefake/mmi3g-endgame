/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

bool readSegmentName(int, int, int, int) __asm__("FUN_08274c50");
bool readSegmentName2(int value, int value2) __asm__("FUN_0827539c");
bool findRecord(int, int, int) __asm__("FUN_08276494");
bool firstRecord(int iterator, int record) __asm__("FUN_08276520");
int getPointDistance(int, int, int, int) __asm__("FUN_0827ca2c");
int segmentDistance(int first, int last, int point) __asm__("FUN_0827cc10");

bool readSegmentName2(int value, int value2)
{
    return readSegmentName(value, 0, 262143, value2);
}

bool firstRecord(int iterator, int record)
{
    return findRecord(iterator, 0, record);
}

int segmentDistance(int first, int last, int point)
{
    return getPointDistance(first, last, point, 0);
}
