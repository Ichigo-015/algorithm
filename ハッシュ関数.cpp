#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define HASHSIZE 10
#define MAX_LEN 64
#define N_WORDS 4

struct list {
	char word[MAX_LEN];
	struct list* next;
};

struct list* hash_table[HASHSIZE];
char colors[N_WORDS][MAX_LEN] = { "red", "blue", "green", "yellow" };

int hash(char* key)
{
	int hashval = 0;
	while (*key != '¥0')
	{
		hashval += *key;
		key++;
	}

	return (hashval % HASHSIZE);
}

int find_word(char* key)
{
	struct 
}

