/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPosOutput;

class CPosMessages {
public:
    void send(const CPosOutput *output) __asm__("FUN_08ee215c");
};

int writeBasket(int basket, const CPosOutput *data, unsigned size) __asm__("FUN_08e82b04");

void CPosMessages::send(const CPosOutput *output)
{
    writeBasket(3, output, 484);
}
