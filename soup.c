#include <stddef.h>
#include <stdio.h>

struct soup {
    int  broth;
    int  noodle;
    char pea;
    /* padding goes here. it is also broth. */
};

int main(void)
{
    struct soup s = { 1, 40, 'o' };
    size_t secret = sizeof s - offsetof(struct soup, pea) - sizeof s.pea;

    printf("soup is %zu bytes\n", sizeof s);
    printf("%zu of them are secret broth\n", secret);
    printf("noodles: %d\n", s.noodle);
    printf("pea: %c\n", s.pea);
    printf("goose: not found\n");
    return 0;
}
