/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CGNalNetServices {
public:
    int startConnection(int first, int second, int third) __asm__("FUN_093c7b10");
    int stopConnection(int first, int second) __asm__("FUN_093c7b48");
    int setAddress(int first, int second) __asm__("FUN_093c7b7c");
    int setExclusiveMode(int isExclusive) __asm__("FUN_093c7d4c");

private:
    int write(const unsigned char *data, unsigned short size) __asm__("FUN_093c7a00");
};

int CGNalNetServices::startConnection(int first, int second, int third)
{
    unsigned char data[5];
    data[0] = 0;
    data[1] = 4;
    data[2] = first;
    data[3] = second;
    data[4] = third;
    return write(data, 5);
}

int CGNalNetServices::stopConnection(int first, int second)
{
    unsigned char data[4];
    data[0] = 0;
    data[1] = 3;
    data[2] = first;
    data[3] = second;
    return write(data, 4);
}

int CGNalNetServices::setAddress(int first, int second)
{
    unsigned char data[4];
    data[0] = 1;
    data[1] = 15;
    data[2] = first;
    data[3] = second;
    return write(data, 4);
}

int CGNalNetServices::setExclusiveMode(int isExclusive)
{
    unsigned char data[3];
    data[0] = 1;
    data[1] = 17;
    data[2] = isExclusive;
    return write(data, 3);
}

void *operator new[](unsigned size) __asm__("FUN_0807e760");
int mhpBufferSize() __asm__("FUN_092176f8");

char *allocateMhpBuffer(int kind) __asm__("FUN_093c9748");

char *allocateMhpBuffer(int kind)
{
    char *result = 0;
    if (kind == 1 || kind == 2) {
        char *buffer = new char[mhpBufferSize()];
        if (buffer)
            result = buffer;
    }
    return result;
}
