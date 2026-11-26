int isValid(char* s) {
    char stack[10000];
    int top = -1;
    for (char* p = s; *p != '\0'; p++) {
        if (*p == '(' || *p == '[' || *p == '{') {
            stack[++top] = *p;
        } else {
            if (top < 0) {
                return 0;
            }
            char opening = stack[top--];
            if ((*p == ')' && opening != '(') ||
                (*p == ']' && opening != '[') ||
                (*p == '}' && opening != '{')) {
                return 0;
            }
        }
    }
    return top == -1;
}
