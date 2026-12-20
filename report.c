#include <stdio.h>
#include "../exam.h"

static int percentage(int correct, int total)
{
    if (total == 0) {
        return 0;
    }
    return correct * 100 / total;
}

void printReport(const ExamStats *firstExam, const ExamStats *secondTest)
{
    int topic;
    int difficulty;
    int totalCorrect = firstExam->totalCorrect + secondTest->totalCorrect;
    int totalAnswered = firstExam->totalAnswered + secondTest->totalAnswered;

    printf("\n========== PERFORMANCE REPORT ==========\n");
    printf("First exam: %d/%d correct\n",
           firstExam->totalCorrect, firstExam->totalAnswered);
    printf("Second test: %d/%d correct\n",
           secondTest->totalCorrect, secondTest->totalAnswered);
    printf("Combined score: %d/%d (%d%%)\n",
           totalCorrect, totalAnswered, percentage(totalCorrect, totalAnswered));

    printf("\nTopic results and recommendations:\n");
    for (topic = 0; topic < TOPIC_COUNT; topic++) {
        int firstPercent = percentage(firstExam->topicCorrect[topic],
                                      firstExam->topicAsked[topic]);
        int secondPercent = percentage(secondTest->topicCorrect[topic],
                                       secondTest->topicAsked[topic]);

        printf("%s\n", getTopicName(topic));
        printf("  First exam: %d/%d (%d%%)\n",
               firstExam->topicCorrect[topic],
               firstExam->topicAsked[topic],
               firstPercent);
        printf("  Second test: %d/%d (%d%%)\n",
               secondTest->topicCorrect[topic],
               secondTest->topicAsked[topic],
               secondPercent);
        if (firstPercent < WEAK_TOPIC_PERCENT) {
            printf("  Recommendation: review this topic and practise the basics.\n");
        } else {
            printf("  Recommendation: continue with more advanced questions.\n");
        }
    }

    printf("\nSecond-test results by difficulty:\n");
    for (difficulty = 0; difficulty < DIFFICULTY_COUNT; difficulty++) {
        printf("%s: %d/%d correct\n",
               getDifficultyName(difficulty),
               secondTest->difficultyCorrect[difficulty],
               secondTest->difficultyAsked[difficulty]);
    }
    printf("========================================\n");
}