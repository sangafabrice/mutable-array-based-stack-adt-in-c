#include <stdio.h>

#define CAPACITY 5

typedef struct
{
    int data[CAPACITY];
    int top;
    int size;
} stack_t;

stack_t new_stack();

void print(stack_t);

void empty(stack_t *);

void push(stack_t *, int);

void *pop(stack_t *);

int main(void)
{
    stack_t S = new_stack();
    pop(&S); push(&S, 15); push(&S, 3); push(&S, 20);
    push(&S, 4); push(&S, 0); push(&S, 8); pop(&S);
    print(S);
    return 0;
}

stack_t new_stack()
{
    return (stack_t){
        .top = -1,
        .size = CAPACITY,
    };
}

void print(stack_t S)
{
    for (size_t i = 0; i < S.size; i++)
    {
        if (i > S.top)
        {
            puts("_ ");
            continue;
        }

        printf("%d ", S.data[i]);
    }
}

void empty(stack_t *S)
{
    S->top = -1;
}

void push(stack_t *S, int x)
{
    if (S->top + 1 == S->size)
    {
        fprintf(stderr, "stack overflow\n");
        return;
    }
    S->data[++S->top] = x;
}

void *pop(stack_t *S)
{
    if (S->top < 0)
    {
        fprintf(stderr, "stack underflow\n");
        return NULL;
    }
    return &S->data[S->top--];
}