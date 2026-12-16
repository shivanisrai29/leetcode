
int longestValidParentheses(char* s) {

    int stack[30001];
    int top = -1;

    int max = 0;
    int n = strlen(s);

    // Base index before the starting position
    stack[++top] = -1;

    for (int i = 0; i < n; i++) {

        if (s[i] == '(') {
            stack[++top] = i;
        }
        else {

            top--;

            if (top == -1) {
                stack[++top] = i;
            }
            else {
                int len = i - stack[top];

                if (len > max) {
                    max = len;
                }
            }
        }
    }

    return max;
}
