#include <stdio.h>
#include "exam.h"

static int askQuestion(const Question *question, ExamStats *stats)
{
    int answer;
    int option;
    int correct;

    printf("\n%s - %s\n",
           getTopicName(question->topicId),
           getDifficultyName(question->difficulty));
    printf("%s\n", question->text);
    for (option = 0; option < OPTION_COUNT; option++) {
        printf("%c) %s\n", 'a' + option, question->options[option]);
    }

    do {
        printf("Your answer (a, b, c, or d): ");
        answer = readAnswer();
        if (answer == -2) {
            return -1;
        }
        if (answer == -1) {
            printf("Please enter one option: a, b, c, or d.\n");
        }
    } while (answer == -1);

    correct = isCorrectAnswer(question, (char)('a' + answer));
    recordAnswer(stats, question, correct);

    if (correct) {
        printf("Correct!\n");
    } else {
        printf("Incorrect. Correct answer: %c) %s\n",
               question->correctOption,
               question->options[question->correctOption - 'a']);
    }
    return 0;
}

static int runQuestionSet(int questionSet, int questionsPerLevel,
                          ExamStats *stats)
{
    int topic;
    int difficulty;
    int number;

    for (topic = 0; topic < TOPIC_COUNT; topic++) {
        for (difficulty = 0; difficulty < DIFFICULTY_COUNT; difficulty++) {
            for (number = 0; number < questionsPerLevel; number++) {
                const Question *question;

                question = getQuestion(questionSet, topic, difficulty, number);
                if (question == 0) {
                    printf("Question bank is missing a required question.\n");
                    return -1;
                }
                if (askQuestion(question, stats) != 0) {
                    return -1;
                }
            }
        }
    }
    return 0;
}

static int runAdaptiveTest(const ExamStats *firstExam,
                           ExamStats *secondTest)
{
    int topic;
    int difficulty;
    int number;

    for (topic = 0; topic < TOPIC_COUNT; topic++) {
        int questionSet;

        questionSet = chooseQuestionSetForTopic(firstExam, topic);
        if (questionSet == EASY_RETEST_SET) {
            printf("\nRetest for %s: easier question set.\n",
                   getTopicName(topic));
        } else {
            questionSet = SET_TWO;
            printf("\nRetest for %s: Set 2 questions.\n",
                   getTopicName(topic));
        }

        for (difficulty = 0; difficulty < DIFFICULTY_COUNT; difficulty++) {
            for (number = 0; number < QUESTIONS_PER_FOLLOWUP_LEVEL; number++) {
                const Question *question;

                question = getQuestion(questionSet, topic, difficulty, number);
                if (question == 0) {
                    printf("Question bank is missing a required question.\n");
                    return -1;
                }
                if (askQuestion(question, secondTest) != 0) {
                    return -1;
                }
            }
        }
    }
    return 0;
}

int main(void)
{
    ExamStats firstExam = { 0 };
    ExamStats secondTest = { 0 };

    printf("Adaptive Examination and Performance Analysis\n");
    printf("First exam: 45 questions from Set 1.\n");
    printf("Topics below 70%% receive the easier retest set; "
           "other topics receive Set 2.\n");

    if (runQuestionSet(INITIAL_SET, QUESTIONS_PER_INITIAL_LEVEL,
                       &firstExam) != 0) {
        printf("\nFirst exam ended early. Showing the results collected.\n");
        printReport(&firstExam, &secondTest);
        return 0;
    }

    printf("\nFirst exam complete. Starting the 30-question topic retest.\n");
    if (runAdaptiveTest(&firstExam, &secondTest) != 0) {
        printf("\nRetest ended early. Showing the results collected.\n");
    }

    printReport(&firstExam, &secondTest);
    return 0;
}
