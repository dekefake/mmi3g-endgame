/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int btEqualIntArray1(const int *lhs, const int *rhs, int count) __asm__("FUN_08f7c50c");
int btEqualIntArray1(const int *lhs, const int *rhs, int count)
{
    int equal = lhs == rhs;
    if (!equal) {
        int valid = (lhs != 0) & (rhs != 0);
        if (valid) {
            if (count >= 0) {
                equal = 1;
                if (count-- > 0) {
                    do {
                        equal &= -(lhs[count] == rhs[count]);
                    } while (count-- > 0 && equal);
                }
            }
        }
    }
    return equal;
}
int btEqualIntArray2(const int *lhs, const int *rhs, int count) __asm__("FUN_08f7c58c");
int btEqualIntArray2(const int *lhs, const int *rhs, int count)
{
    int equal = lhs == rhs;
    if (!equal) {
        int valid = (lhs != 0) & (rhs != 0);
        if (valid) {
            if (count >= 0) {
                equal = 1;
                if (count-- > 0) {
                    do {
                        equal &= -(lhs[count] == rhs[count]);
                    } while (count-- > 0 && equal);
                }
            }
        }
    }
    return equal;
}
int btEqualIntArray3(const int *lhs, const int *rhs, int count) __asm__("FUN_08f7c60c");
int btEqualIntArray3(const int *lhs, const int *rhs, int count)
{
    int equal = lhs == rhs;
    if (!equal) {
        int valid = (lhs != 0) & (rhs != 0);
        if (valid) {
            if (count >= 0) {
                equal = 1;
                if (count-- > 0) {
                    do {
                        equal &= -(lhs[count] == rhs[count]);
                    } while (count-- > 0 && equal);
                }
            }
        }
    }
    return equal;
}
int btEqualIntArray4(const int *lhs, const int *rhs, int count) __asm__("FUN_08f7c68c");
int btEqualIntArray4(const int *lhs, const int *rhs, int count)
{
    int equal = lhs == rhs;
    if (!equal) {
        int valid = (lhs != 0) & (rhs != 0);
        if (valid) {
            if (count >= 0) {
                equal = 1;
                if (count-- > 0) {
                    do {
                        equal &= -(lhs[count] == rhs[count]);
                    } while (count-- > 0 && equal);
                }
            }
        }
    }
    return equal;
}
int btEqualIntArray5(const int *lhs, const int *rhs, int count) __asm__("FUN_08f7c70c");
int btEqualIntArray5(const int *lhs, const int *rhs, int count)
{
    int equal = lhs == rhs;
    if (!equal) {
        int valid = (lhs != 0) & (rhs != 0);
        if (valid) {
            if (count >= 0) {
                equal = 1;
                if (count-- > 0) {
                    do {
                        equal &= -(lhs[count] == rhs[count]);
                    } while (count-- > 0 && equal);
                }
            }
        }
    }
    return equal;
}

class CBtMessageBuilder {
public:
    void sendAddressRequest(void *address) __asm__("FUN_08fb2e70");

private:
    char *createMessage(int id) __asm__("FUN_08fb29ac");
    void sendMessage(char *message) __asm__("FUN_08093164");
    static int assignString(char *dst, void *src) __asm__("FUN_080641d0");
};

void CBtMessageBuilder::sendAddressRequest(void *address)
{
    char *message = createMessage(5);
    char *payload = message + 56;
    assignString(payload + 96, address);
    sendMessage(message);
}
