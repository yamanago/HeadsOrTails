#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
  srand((unsigned int)time(NULL));
  int heads_count = 0;
  int tails_count = 0;
  
  printf("Who are you?\n");
  scanf("%s", &name);
  printf("Hello , %s!\n", name);

  printf("Tossing a coin...\n");

  for (int round = 1; round <= 3; round++) {
    int coin = rand() % 2;

    if (coin == 0) {
      printf("Round %d: Heads\n", round);
      heads_count++;
    } else {
      printf("Round %d: Tails\n", round);
      tails_count++;
    }
  }

  printf("Heads: %d, Tails: %d\n", heads_count, tails_count);

  if(heads_count > tails_count) printf("%s won\n", name);
  else printf("%s lost\n", name);

  return 0;
}
