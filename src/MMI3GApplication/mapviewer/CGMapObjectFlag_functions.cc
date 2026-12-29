/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void updateCountry(int) __asm__("FUN_0811eb7c");
int updateCountry2(int value) __asm__("FUN_08110cfc");
void updateDetails(int) __asm__("FUN_0811f8e4");
int updateDetails2(int value) __asm__("FUN_08110d1c");
void updateVicinity(int) __asm__("FUN_0811ea64");
int updateVicinity2(int value) __asm__("FUN_08110d3c");

int updateCountry2(int value)
{
    updateCountry(value + 5224);
    return 1;
}

int updateDetails2(int value)
{
    updateDetails(value + 5224);
    return 1;
}

int updateVicinity2(int value)
{
    updateVicinity(value + 5224);
    return 1;
}
