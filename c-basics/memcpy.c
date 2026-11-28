#include <stdio.h>
#include <string.h>
#include <assert.h>

// 把 src 的 n 个字节拷到 dest，返回 dest
void *memcpy(void *dest, const void *src, size_t n) {
    // TODO
    unsigned char *d = dest;
    const unsigned char *s = src;

    void *start = dest;

    for(size_t i=0;i<n;i++)
    {
	d[i] =  s[i];
    }

    return start;
}

int main(void) {
    // 1. 拷字符串（6 个字节，含结尾的 '\0'）
    char a[16] = {0};
    memcpy(a, "hello", 6);
    assert(strcmp(a, "hello") == 0);

    // 2. 拷结构体
    struct Point { int x, y; };
    struct Point p1 = {3, 4}, p2 = {0, 0};
    memcpy(&p2, &p1, sizeof(struct Point));
    assert(p2.x == 3 && p2.y == 4);

    // 3. n = 0，什么都不该变
    char b[8] = "abc";
    memcpy(b, "xyz", 0);
    assert(strcmp(b, "abc") == 0);

    // 4. 返回值必须是 dest
    char c[8];
    assert(memcpy(c, "hi", 3) == c);

    printf("all tests passed\n");
    return 0;
}
