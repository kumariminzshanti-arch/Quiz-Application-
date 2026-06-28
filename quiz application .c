#include <stdio.h>

int main() {
    int answer, score = 0;

    printf("===== QUIZ APPLICATION =====\n\n");

    printf("1. What is the capital of India?\n");
    printf("1. Mumbai\n2. Delhi\n3. Kolkata\n4. Chennai\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);
    if(answer == 2) score++;

    printf("\n2. Which language is used for system programming?\n");
    printf("1. C\n2. HTML\n3. CSS\n4. SQL\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);
    if(answer == 1) score++;

    printf("\n3. Which symbol is used for comments in C?\n");
    printf("1. //\n2. ##\n3. **\n4. &&\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);
    if(answer == 1) score++;

    printf("\n4. How many days are there in a week?\n");
    printf("1. 5\n2. 6\n3. 7\n4. 8\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);
    if(answer == 3) score++;

    printf("\n5. Which keyword is used to return a value from a function?\n");
    printf("1. stop\n2. break\n3. return\n4. exit\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);
    if(answer == 3) score++;

    printf("\n===== RESULT =====\n");
    printf("Your Score: %d/5\n", score);

    if(score == 5)
        printf("Excellent!\n");
    else if(score >= 3)
        printf("Good Job!\n");
    else
        printf("Keep Practicing!\n");

    return 0;
}