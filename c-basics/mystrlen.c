#include <stdio.h>
#include <stddef.h>
#include <assert.h>

size_t mystrlen(const char *s) {
    // TODO: 你来实现
    size_t count = 0;
    while(*s != '\0'){
	count++;
	s++;
    }

    return count;
}

int main(void) {
    assert(mystrlen("") == 0);
    assert(mystrlen("a") == 1);
    assert(mystrlen("hello") == 5);
    printf("all tests passed\n");
    return 0;
}
