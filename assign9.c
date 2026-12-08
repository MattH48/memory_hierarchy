#include <stdio.h>
#include <stdlib.h>
#define main_mem 128
#define cache_size 16

typedef struct { // Container for the blocks of memory
  int valid_bit;
  int tag_bits;
  int data;
} block;
int reg_file[8]; // number of registers s0-s7
int mem[main_mem];
struct block[8][2];
// Prints the output
void print_bits() {}

int main() { return 0; }
