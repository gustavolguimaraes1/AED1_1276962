/* -----------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Gustavo Lima Guimarães
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 01/12/2026
Objetivo    : Ler entradas para inserir, retirar, buscar elementos na arvore ou imprimir a forma prefixa, infixa ou posfixa.
Dificuldade : Criar a funcao para retirar.
Uso de IA   : Entender como implementar a funcao para retirar um elemento.
------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct cel{
    int conteudo;
    struct cel *esq;
    struct cel *dir;
} no;

typedef no *arvore;

no *Criar (int n){
    no *novo = malloc (sizeof(no));
    novo->conteudo = n;
    novo->esq = NULL;
    novo->dir = NULL;
    return novo;
}

arvore InsereR (arvore r, no *novo){
    if (r == NULL) return novo;
    if (r->conteudo > novo->conteudo) r->esq = InsereR(r->esq, novo);
    else r->dir = InsereR (r->dir, novo);
    return r;
}

int busca (arvore r, int n){
    if (r == NULL) return 0;
    if (r->conteudo == n) return 1;
    if (r->conteudo > n) return busca (r->esq, n);
    else return busca (r->dir, n);
}

void retirar (arvore *r, int n){
    if (*r == NULL) return;
    if (n < (*r)->conteudo) retirar (&(*r)->esq, n);
    else if (n > (*r)->conteudo) retirar (&(*r)->dir, n);
    else {  
        arvore aux = *r;
        if (aux->esq == NULL){
            *r = aux->dir;
            free (aux);
        } else if (aux->dir == NULL){
            *r = aux->esq;
            free (aux);
        } else {
            arvore p = aux->esq;
            while (p->dir != NULL)
                p = p->dir;
            aux->conteudo = p->conteudo;
            retirar (&aux->esq, p->conteudo);
            
        }
    }
}

void infixa (arvore r, int *primeiro){
    if (r != NULL){
        infixa (r->esq, primeiro);
        if (*primeiro == 1){
            printf ("%d", r->conteudo);
            *primeiro = 0;
        }
        else printf (" %d", r->conteudo);
            infixa (r->dir, primeiro);
    }
}


void posfixa (arvore r, int *primeiro){
    if (r!=NULL){
        posfixa (r->esq, primeiro);
        posfixa (r->dir, primeiro);
        if (*primeiro == 1){
            printf ("%d", r->conteudo);
            *primeiro = 0;
        } else printf (" %d", r->conteudo);
    }
}

void prefixa (arvore r, int *primeiro){
    if (r != NULL){
        if (*primeiro == 1){
            printf ("%d", r->conteudo);
            *primeiro = 0;
        } else printf (" %d", r->conteudo);
        prefixa (r->esq, primeiro);
        prefixa (r->dir, primeiro);
    }
}

int main (){
    char txt[10];
    arvore r = NULL;
    while (scanf ("%9s", txt) != EOF){
        int n;
        if (strcmp (txt, "I") == 0){
            scanf ("%d", &n);
            no *novo = Criar (n);
            r = InsereR (r, novo);
        } else if (strcmp (txt, "P") == 0){
            scanf ("%d", &n);
            if (busca (r, n) == 1) printf ("%d existe", n);
            else printf ("%d nao existe", n);
            printf ("\n");
        } else if (strcmp (txt, "R") == 0){
            scanf ("%d", &n);
            retirar (&r, n);
        } else if (strcmp (txt, "INFIXA") == 0){
            int primeiro = 1;
            infixa (r, &primeiro);
            printf ("\n");
        } else if (strcmp (txt, "POSFIXA") == 0){
            int primeiro = 1;
            posfixa (r, &primeiro);
            printf ("\n");
        } else if (strcmp (txt, "PREFIXA") == 0){
            int primeiro = 1;
            prefixa (r, &primeiro);
            printf ("\n");
        }
    }
    return 0;
}
