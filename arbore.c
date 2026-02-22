/* COTIGA Andrei Mihnea - 314CD */
#include "declarari.h"

Tree createTree()
{
    Tree root = calloc(1, sizeof(node));
    for (int i = 0; i < 27; i++)
    {
        root->children[i] = NULL;
    }
    root->parent = NULL; // sa fiu sigur
    root->level = 0;
    return root;
}

node *createNode(char letter)
{
    node *n = calloc(1, sizeof(node));
    for (int i = 0; i < 27; i++)
    {
        n->children[i] = NULL;
    }
    n->letter = calloc(100, sizeof(char));
    n->letter[0] = letter;
    n->parent = NULL; // sa fiu sigur
    n->level = 0;
    return n;
}

void insertLetter(Tree root, char letter)
{
    if (letter == '$')
    { // daca e $ nu folosesc ASCII
        root->children[0] = createNode(letter);
        root->children[0]->parent = root;
        root->children[0]->level = root->level + 1;
        return;
    }
    if (root->children[letter - 'a' + 1] == NULL)
    { // aici da
        root->children[letter - 'a' + 1] = createNode(letter);
        root->children[letter - 'a' + 1]->parent = root;
        root->children[letter - 'a' + 1]->level = root->level + 1;
        return;
    }
}

void insertWord(Tree root, char *word)
{
    int len = strlen(word);
    Tree temp = root;
    char newWord[100];
    strcpy(newWord, word);
    newWord[len] = '$'; // ca sa pot baga $ la finalul cuvantului
    newWord[len + 1] = '\0';
    len += 1;
    for (int j = len - 1; j >= 0; j--)
    {
        temp = root;
        for (int i = j; i < len; i++)
        {
            if (newWord[i] == '$')
            {
                insertLetter(temp, newWord[i]);
            }
            else if (temp->children[newWord[i] - 'a' + 1] == NULL)
            {
                insertLetter(temp, newWord[i]);
                temp = temp->children[newWord[i] - 'a' + 1];
            }
            else
            {
                temp = temp->children[newWord[i] - 'a' + 1]; // trec la urmatorul in caz ca exista deja
            }
        }
    }
}

void leavesNumber(Tree root, int *nr)
{
    if (root == NULL)
    {
        return;
    }
    if (root->letter != NULL && root->letter[0] == '$')
    {
        (*nr)++;
    }
    for (int i = 0; i < 27; i++)
    {
        leavesNumber(root->children[i], nr);
    }
}

void nrsuffix(Tree root, int level, int *nr)
{
    if (root == NULL)
    {
        return;
    }
    if (root->level == level && root->letter[0] == '$')
    {
        (*nr)++;
    }
    for (int i = 0; i < 27; i++)
    {
        nrsuffix(root->children[i], level, nr);
    }
}

void maxDescendants(Tree root, int *max)
{
    if (root == NULL)
    {
        return;
    }
    int count = 0;
    for (int i = 0; i < 27; i++)
    {
        if (root->children[i] != NULL)
        {
            count++;
        }
    }
    if (count > *max)
    { // aici vad maximul
        *max = count;
    }
    for (int i = 0; i < 27; i++)
    {
        maxDescendants(root->children[i], max);
    }
}

void getMaxDescendants(Tree root, int *nr)
{
    int maxLevel = getMaxLevel(root);
    for (int i = 0; i <= maxLevel; i++)
    {
        maxDescendants(root, nr);
    }
}

void contains(Tree root, char *word, int *ok)
{
    if (root == NULL || word == NULL)
    {
        return;
    }
    int len = strlen(word);
    Tree temp = root; // parcurgere fara a modifica radacina
    for (int j = 0; j < len; j++)
    {
        if (temp->children[word[j] - 'a' + 1] == NULL)
        { // nu exista sirul
            *ok = 0;
            return; // se termina cazul
        }
        temp = temp->children[word[j] - 'a' + 1];
    }
    if (temp->children[0] != NULL)
    {
        *ok = 1; // sirul a fost gasit
    }
}

// printing
void printLevels(Tree root, FILE *out)
{
    if (root == NULL)
    {
        return;
    }
    int maxLevel = getMaxLevel(root);
    for (int i = 1; i <= maxLevel; i++)
    {
        printGivenLevel(root, i, out);
        fprintf(out, "\n");
    }
}

int getMaxLevel(Tree root)
{
    if (root == NULL)
    {
        return -1;
    }
    int max = root->level;
    for (int i = 0; i < 27; i++)
    {
        int childLevel = getMaxLevel(root->children[i]);
        if (childLevel > max)
        {
            max = childLevel;
        }
    }
    return max;
}

void printGivenLevel(Tree root, int level, FILE *out)
{
    if (root == NULL)
    {
        return;
    }
    if (root->level == level)
    {
        fprintf(out, "%s ", root->letter);
    }
    for (int i = 0; i < 27; i++)
    {
        printGivenLevel(root->children[i], level, out);
    }
}

// freeing

void freeLevels(Tree root)
{
    if (root == NULL)
    {
        return;
    }
    int maxLevel = getMaxLevel(root);
    for (int i = maxLevel; i >= 0; i--)
    {
        freeGivenLevel(root, i);
    }
}

void freeGivenLevel(Tree root, int level)
{
    if (root == NULL)
    {
        return;
    }
    if (root->level == level)
    {
        if (root->letter != NULL)
        {
            free(root->letter);
            root->letter = NULL;
        }
        free(root);
        root = NULL;
        return;
    }
    for (int i = 0; i < 27; i++)
    {
        freeGivenLevel(root->children[i], level);
    }
}
