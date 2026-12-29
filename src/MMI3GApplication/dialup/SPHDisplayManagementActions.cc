/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class SPHDisplayManagement;

class SPHDisplayManagement {
public:
    void update(int, int) __asm__("FUN_088ced64");
    void update2(int, int, int) __asm__("FUN_088cef88");

    int m_pad0[5];
    char m_20[4];
};

int mapServiceDisplayable(void *, int) __asm__("FUN_088cec34");
void post2(void *, int *, int *) __asm__("FUN_0917aad4");
void post(void *, int *, int *) __asm__("FUN_0917adf4");

void SPHDisplayManagement::update(int value, int value2)
{
    void *item;
    int value4;
    int value3;

    item = m_20;
    value3 = value2;
    value4 = mapServiceDisplayable(this, value);
    post(item, &value4, &value3);
}

void SPHDisplayManagement::update2(int value, int value2, int value3)
{
    void *item;
    int value5;
    int value4;

    item = m_20;
    value4 = value3;
    value5 = mapServiceDisplayable(this, value);
    post2(item, &value5, &value4);
}
