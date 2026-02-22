/* COTIGA Andrei Mihnea - 314CD */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct node
{
    struct node *children[27];
    struct node *parent;
    char *letter;
    int level;
} node, *Tree; // structura folosita pentru arbore

Tree createTree();
node *createNode(char letter); // functii de creare a arborelui

void insertWord(Tree root, char *word);
void insertLetter(Tree root, char letter);

void printLevels(Tree root, FILE *out);
int getMaxLevel(Tree root);
void printGivenLevel(Tree root, int level, FILE *out); // algoritmi de afisare

void leavesNumber(Tree root, int *nr);
void nrsuffix(Tree root, int level, int *nr);
void maxDescendants(Tree root, int *max);
void getMaxDescendants(Tree root, int *nr);
void contains(Tree root, char *word, int *ok);

void compressSuffixTree(Tree root); // functie pe care nu am mai facut-o

void freeLevels(Tree root);
void freeGivenLevel(Tree root, int level); // algoritmi de eliberare a memoriei
