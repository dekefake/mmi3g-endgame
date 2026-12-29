void hbAssertMessage(int line, const char *file, const char *text) __asm__("FUN_08055810");
void hbAssertError(int error, const char *file, int line) __asm__("FUN_0805aea4");
extern const char *const assertTexts[] __asm__("d_08077bbc") = { "Index our of range", "Invalid parameter" };

void hbAssertError(int error, const char *file, int line)
{
    hbAssertMessage(line, file, assertTexts[error]);
}
