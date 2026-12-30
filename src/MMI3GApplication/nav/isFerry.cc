/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int hasRoadFlags(int, int) __asm__("FUN_08edbf30");
int isFerry(int roadClass) __asm__("FUN_08edbf84");

int isFerry(int roadClass)
{
    return hasRoadFlags(roadClass, 16);
}

int isLocalRoad(int road) __asm__("FUN_08edbf9c");

int isLocalRoad(int road)
{
    return hasRoadFlags(road, 8);
}

int isNationalRoad(int roadClass) __asm__("FUN_08edbfb4");

int isNationalRoad(int roadClass)
{
    return hasRoadFlags(roadClass, 4);
}
