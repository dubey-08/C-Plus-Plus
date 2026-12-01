#include <cassert>
#define HASHMAX 5
int h(int key) { return key % HASHMAX; }
int main() {
    assert(h(7) == 2);
    assert(h(0) == 0);
    assert(h(4) == 4);
    assert(h(5) == 0);
    assert(h(-1) == -1);
    return 0;
}
