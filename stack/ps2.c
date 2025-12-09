
// Problem B. Infix to Postfix Conversion and Evaluation Using Stack. This lab involves
// converting a standard infix expression (with operators in between operands) to postfix (Reverse
// Polish Notation) and then evaluating it using a stack.

// Infix expressions like a + b * c are natural to humans but not easy for computers to evaluate
// directly. Postfix expressions like a b c * + can be evaluated left to right using a stack.

// This lab helps students:

// Learn precedence and associativity rules
// Practice parsing and tokenizing strings
// Use stack to evaluate postfix expressions

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>

#define MAX 100

// Stack for characters (operators)
char stack[MAX];
int top = -1;

// Stack for integers (evaluation)
int evalStack[MAX];
int evalTop = -1;

// Operator stack operations
void push(char c) { stack[++top] = c; }
char pop() { return stack[top--]; }
char peek() { return stack[top]; }
int isEmpty() { return top == -1; }

// Evaluation stack operations
void evalPush(int x) { evalStack[++evalTop] = x; }
int evalPop() { return evalStack[evalTop--]; }

// Precedence of operators
int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/' || op == '%') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

// Infix to Postfix conversion
void infixToPostfix(char infix[], char postfix[]) {
    int i = 0, j = 0;
    char ch;

    while (infix[i] != '\0') {
        ch = infix[i];

        // If operand add to postfix
        if (isalnum(ch)) {
            postfix[j++] = ch;
        }

        // If '(' push to stack
        else if (ch == '(') {
            push(ch);
        }

        // If ')', pop until '('
        else if (ch == ')') {
            while (!isEmpty() && peek() != '(')
                postfix[j++] = pop();
            pop(); // pop '('
        }

        // If operator
        else {
            while (!isEmpty() && precedence(peek()) >= precedence(ch))
                postfix[j++] = pop();
            push(ch);
        }
        i++;
    }

    // Pop all remaining operators
    while (!isEmpty())
        postfix[j++] = pop();

    postfix[j] = '\0';
}

// Evaluate postfix expression
int evaluatePostfix(char postfix[]) {
    int i = 0, a, b;

    while (postfix[i] != '\0') {
        char ch = postfix[i];

        if (isdigit(ch)) {
            evalPush(ch - '0');
        }
        else {
            b = evalPop();
            a = evalPop();

            switch (ch) {
                case '+': evalPush(a + b); break;
                case '-': evalPush(a - b); break;
                case '*': evalPush(a * b); break;
                case '/': evalPush(a / b); break;
                case '%': evalPush(a % b); break;
                case '^': evalPush(pow(a, b)); break;
            }
        }
        i++;
    }
    return evalPop();
}

int main() {
    char infix[100], postfix[100];

    printf("Enter infix expression: ");
    scanf("%s", infix);

    infixToPostfix(infix, postfix);

    printf("Postfix: %s\n", postfix);
    printf("Evaluation Result: %d\n", evaluatePostfix(postfix));

    return 0;
}
