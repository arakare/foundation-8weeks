#include <stdio.h>
#include <string.h>
#include <assert.h>

// 把 src 拷到 dest（含结尾的 '\0'），返回 dest
char *mystrcpy(char *dest, const char *src) {
    // TODO
    char *start = dest;

    while(*src != '\0'){
        *dest = *src;
	dest++;
	src++;
    }
    *dest = '\0';

    return start;
}

int main(void) {
    char buf[16];

    mystrcpy(buf, "hello");
    assert(strcmp(buf, "hello") == 0);

    mystrcpy(buf, "");
    assert(buf[0] == '\0');

    assert(mystrcpy(buf, "abc") == buf);   // 返回值必须是 dest

    printf("all tests passed\n");
    return 0;
}
