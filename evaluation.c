#include <ctype.h>
#include <stdio.h>
#include "../exam.h"

int readAnswer(void)
{
    char line[64];
    char *position;
    int answer;

    if (fgets(line, sizeof line, stdin) == NULL) {
        return -2;
    }

    position = line;
    while (isspace((unsigned char)*position)) {
        position++;
    }

    answer = tolower((unsigned char)*position);
    if (answer < 'a' || answer > 'd') {
        return -1;
    }

    position++;
    while (isspace((unsigned char)*position)) {
        position++;
    }

    if (*position != '\0') {
        return -1;
    }
    return answer - 'a';
}

int isCorrectAnswer(const Question *question, char answer)
{
    return answer == question->correctOption;
}

void recordAnswer(ExamStats *stats, const Question *question, int correct)
{
    stats->totalAnswered++;
    stats->topicAsked[question->topicId]++;
    stats->difficultyAsked[question->difficulty]++;

    if (correct) {
        stats->totalCorrect++;
        stats->topicCorrect[question->topicId]++;
        stats->difficultyCorrect[question->difficulty]++;
    }
}
