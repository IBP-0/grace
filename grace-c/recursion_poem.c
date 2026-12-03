#include <stdio.h>
void echo(int depth) {
    if (depth <= 0) {
        printf(">> Base case reached. Reflection holds.\n");
        return;
    }

    for (int i = 0; i < depth; i++) printf("  ");
    printf(">> Entering recursion: depth %d\n", depth);

    echo(depth - 1);

    for (int i = 0; i < depth; i++) printf("  ");
    printf(">> Returning from recursion: depth %d\n", depth);
}

int main() {
    int start_depth = 5;
    printf(">> Initiating recursive mirror at depth %d...\n", start_depth);
    echo(start_depth);
    printf(">> Complete.\n");
    return 0;
}

/*
>> Initiating recursive mirror at depth 5...
          >> Entering recursion: depth 5
        >> Entering recursion: depth 4
      >> Entering recursion: depth 3
    >> Entering recursion: depth 2
  >> Entering recursion: depth 1
>> Base case reached. Reflection holds.
  >> Returning from recursion: depth 1
    >> Returning from recursion: depth 2
      >> Returning from recursion: depth 3
        >> Returning from recursion: depth 4
          >> Returning from recursion: depth 5
>> Complete.
*/