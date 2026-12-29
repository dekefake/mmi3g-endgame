/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAddressbookPresCtrl;
struct AddressbookObject2;
class CSaForwarder;

class CAddressbookPresCtrl {
public:
    int setAttr2(int) __asm__("FUN_09124d14");
    int setAttr1(int) __asm__("FUN_09124d34");

    int m_0;
};

struct AddressbookObject2 {
    int m_pad0[5];
    CAddressbookPresCtrl m_20;
};

class CSaForwarder {
public:
    void invoke() __asm__("FUN_0887b110");
};

void stopClients(CSaForwarder *, int *) __asm__("FUN_0887c980");

int addressbookObjectGet(AddressbookObject2 *object, int *data, int value, int *data2) __asm__("FUN_0887b67c");
void addressbookObjectUpdate(CSaForwarder *object) __asm__("FUN_0887cc00");

int addressbookObjectGet(AddressbookObject2 *object, int *data, int value, int *data2)
{
    int result;

    result = *data;
    if (result == 1)
        return object->m_20.setAttr1(*data2);
    if (result == 2)
        return object->m_20.setAttr2(*data2);
    return result;
}

void addressbookObjectUpdate(CSaForwarder *object)
{
    int value;

    value = 0;
    stopClients(object, &value);
    object->invoke();
}
