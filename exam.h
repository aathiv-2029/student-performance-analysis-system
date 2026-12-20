#ifndef EXAM_H
#define EXAM_H

#define TOPIC_COUNT 5
#define DIFFICULTY_COUNT 3
#define OPTION_COUNT 4
#define QUESTIONS_PER_INITIAL_LEVEL 3
#define QUESTIONS_PER_FOLLOWUP_LEVEL 2
#define WEAK_TOPIC_PERCENT 70

enum {
    INITIAL_SET = 0,
    SET_TWO,
    EASY_RETEST_SET
};

enum {
    EASY = 0,
    MODERATE,
    HARD
};

typedef struct {
    int questionSet;
    int topicId;
    int difficulty;
    const char *text;
    const char *options[OPTION_COUNT];
    char correctOption;
} Question;

typedef struct {
    int totalAnswered;
    int totalCorrect;
    int topicAsked[TOPIC_COUNT];
    int topicCorrect[TOPIC_COUNT];
    int difficultyAsked[DIFFICULTY_COUNT];
    int difficultyCorrect[DIFFICULTY_COUNT];
} ExamStats;

int getQuestionCount(void);
const char *getTopicName(int topicId);
const char *getDifficultyName(int difficulty);
int getQuestionsInGroup(int questionSet, int topicId, int difficulty);
const Question *getQuestion(int questionSet, int topicId, int difficulty,
                            int number);
int chooseQuestionSetForTopic(const ExamStats *stats, int topicId);

int readAnswer(void);
int isCorrectAnswer(const Question *question, char answer);
void recordAnswer(ExamStats *stats, const Question *question, int correct);

void printReport(const ExamStats *firstExam, const ExamStats *secondTest);

#endif
