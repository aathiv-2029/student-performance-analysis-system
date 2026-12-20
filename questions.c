#include "../exam.h"

#define Q(set, topic, level, prompt, a, b, c, d, answer) \
    { set, topic, level, prompt, { a, b, c, d }, answer }

static const char *topicNames[TOPIC_COUNT] = {
    "Module I - Problem Solving and Basics of C",
    "Module II - Control Structures and Arrays",
    "Module III - Strings and Functions",
    "Module IV - Pointers and Structures",
    "Module V - Files"
};

static const Question questions[] = {
    Q(INITIAL_SET, 0, EASY, "Which is used to represent an algorithm graphically?", "Compiler", "Flowchart", "Interpreter", "Linker", 'b'),
    Q(INITIAL_SET, 0, EASY, "Which of these is a valid C data type?", "integer", "real", "float", "decimal", 'c'),
    Q(INITIAL_SET, 0, EASY, "Which symbol terminates a C statement?", ":", ";", ",", ".", 'b'),
    Q(INITIAL_SET, 0, MODERATE, "What is printed by int a=10,b=3; printf(\"%d\",a/b);?", "3.33", "3", "4", "0", 'b'),
    Q(INITIAL_SET, 0, MODERATE, "Which operator has higher precedence than + and -?", "+", "-", "*", "=", 'c'),
    Q(INITIAL_SET, 0, MODERATE, "Which function reads formatted input in C?", "printf()", "scanf()", "puts()", "getchar()", 'b'),
    Q(INITIAL_SET, 0, HARD, "What is printed when int a=5,b=2; float c=a/b; printf(\"%.1f\",c);?", "2.5", "2.0", "3.0", "2.2", 'b'),
    Q(INITIAL_SET, 0, HARD, "Which phase combines object files and libraries into an executable?", "Compilation", "Linking", "Loading", "Preprocessing", 'b'),
    Q(INITIAL_SET, 0, HARD, "What is the behavior of printf(\"%d\", a++ + ++a) in C?", "Always prints 21", "Always prints 22", "Undefined behavior", "Always prints 20", 'c'),

    Q(INITIAL_SET, 1, EASY, "Which statement is used for decision-making in C?", "for", "if", "while", "goto", 'b'),
    Q(INITIAL_SET, 1, EASY, "Which loop executes its body at least once?", "for", "while", "do-while", "None of these", 'c'),
    Q(INITIAL_SET, 1, EASY, "What is the index of the first element in a C array?", "1", "-1", "0", "2", 'c'),
    Q(INITIAL_SET, 1, MODERATE, "What is printed by for (int i=1;i<=5;i++) printf(\"%d \",i);?", "0 1 2 3 4", "1 2 3 4 5", "1 2 3 4", "5 4 3 2 1", 'b'),
    Q(INITIAL_SET, 1, MODERATE, "What is printed by int a[5]={10,20,30,40,50}; printf(\"%d\",a[2]);?", "10", "20", "30", "40", 'c'),
    Q(INITIAL_SET, 1, MODERATE, "How many elements can a 3 by 4 two-dimensional array store?", "7", "12", "9", "16", 'b'),
    Q(INITIAL_SET, 1, HARD, "What is printed by int i=1; while(i<=5){printf(\"%d \",i);i+=2;}?", "1 2 3 4 5", "1 3 5", "2 4", "1 3 5 7", 'b'),
    Q(INITIAL_SET, 1, HARD, "What is the sum of the odd values in {1,2,3,4,5}?", "6", "9", "15", "12", 'b'),
    Q(INITIAL_SET, 1, HARD, "When can two matrices be multiplied?", "Both must be square", "Both must have equal rows", "First matrix columns equal second matrix rows", "Both must have equal columns", 'c'),

    Q(INITIAL_SET, 2, EASY, "Which character marks the end of a C string?", "\\n", "\\0", "\\t", "\\b", 'b'),
    Q(INITIAL_SET, 2, EASY, "Which header contains standard string functions?", "stdio.h", "math.h", "string.h", "stdlib.h", 'c'),
    Q(INITIAL_SET, 2, EASY, "Which keyword sends a value back from a function?", "break", "return", "continue", "exit", 'b'),
    Q(INITIAL_SET, 2, MODERATE, "Which function returns string length excluding the null character?", "strcpy()", "strcat()", "strlen()", "strcmp()", 'c'),
    Q(INITIAL_SET, 2, MODERATE, "What is recursion in C?", "A loop inside another loop", "A function calling itself", "A function without arguments", "A pointer calling a function", 'b'),
    Q(INITIAL_SET, 2, MODERATE, "What is printed by add(5,7) when add returns a+b?", "5", "7", "12", "35", 'c'),
    Q(INITIAL_SET, 2, HARD, "What does the recursive factorial function fun(4) return?", "10", "16", "24", "120", 'c'),
    Q(INITIAL_SET, 2, HARD, "Which function compares two strings lexicographically?", "strlen()", "strcpy()", "strcmp()", "strcat()", 'c'),
    Q(INITIAL_SET, 2, HARD, "What is printed by char str[]=\"HELLO\"; printf(\"%c\",str[3]);?", "H", "E", "L", "O", 'c'),

    Q(INITIAL_SET, 3, EASY, "Which symbol is used to declare a pointer variable?", "&", "*", "%", "#", 'b'),
    Q(INITIAL_SET, 3, EASY, "Which operator obtains the address of a variable?", "*", "&", "->", "%", 'b'),
    Q(INITIAL_SET, 3, EASY, "Which keyword defines a structure in C?", "union", "struct", "class", "typedef", 'b'),
    Q(INITIAL_SET, 3, MODERATE, "What is printed by int a=10; int *p=&a; printf(\"%d\",*p);?", "Address of a", "0", "10", "Garbage value", 'c'),
    Q(INITIAL_SET, 3, MODERATE, "Which operator accesses a member through a structure variable?", "->", ".", "*", "&", 'b'),
    Q(INITIAL_SET, 3, MODERATE, "Which operator accesses a member through a structure pointer?", ".", "&", "->", "%", 'c'),
    Q(INITIAL_SET, 3, HARD, "What is printed after *p=*p+10 when p points to a initially equal to 5?", "5", "10", "15", "20", 'c'),
    Q(INITIAL_SET, 3, HARD, "What is a self-referential structure?", "A structure containing only integers", "A structure containing a pointer to its own type", "A structure without members", "A structure containing only arrays", 'b'),
    Q(INITIAL_SET, 3, HARD, "Which declares a pointer to struct Student?", "struct Student p;", "Student *p;", "struct Student *p;", "pointer Student p;", 'c'),

    Q(INITIAL_SET, 4, EASY, "Which function opens a file in C?", "fopen()", "fclose()", "fprintf()", "fgetc()", 'a'),
    Q(INITIAL_SET, 4, EASY, "Which function closes an opened file?", "open()", "fclose()", "closefile()", "end()", 'b'),
    Q(INITIAL_SET, 4, EASY, "Which mode writes, creates if needed, and truncates an existing file?", "\"r\"", "\"w\"", "\"a\"", "\"rb\"", 'b'),
    Q(INITIAL_SET, 4, MODERATE, "Which function writes formatted data to a file?", "fscanf()", "fprintf()", "fgetc()", "fgets()", 'b'),
    Q(INITIAL_SET, 4, MODERATE, "Which function reads a line from a file?", "fputs()", "fgets()", "fputc()", "fprintf()", 'b'),
    Q(INITIAL_SET, 4, MODERATE, "What does file mode \"a\" mean?", "Read", "Write from the beginning", "Append", "Close", 'c'),
    Q(INITIAL_SET, 4, HARD, "What does fopen() return when a file cannot be opened?", "0 as an integer", "EOF", "NULL", "stdin", 'c'),
    Q(INITIAL_SET, 4, HARD, "Which function prints an error message associated with errno?", "perror()", "printf()", "fscanf()", "rewind()", 'a'),
    Q(INITIAL_SET, 4, HARD, "Which set contains the three standard I/O streams?", "stdin, stdout, stderr", "input, output, error", "fopen, fclose, fprintf", "FILE, EOF, NULL", 'a'),

    Q(SET_TWO, 0, EASY, "Which flowchart symbol represents a decision?", "Oval", "Rectangle", "Diamond", "Parallelogram", 'c'),
    Q(SET_TWO, 0, EASY, "Which of these is a C language keyword?", "main", "printf", "while", "include", 'c'),
    Q(SET_TWO, 0, MODERATE, "What is the value of 17 % 5 in C?", "2", "3", "3.4", "5", 'a'),
    Q(SET_TWO, 0, MODERATE, "Which escape sequence moves to the next line?", "\\t", "\\n", "\\0", "\\r", 'b'),
    Q(SET_TWO, 0, HARD, "What is printed by int x=7; printf(\"%d\",(x>5)?x:5);?", "5", "7", "1", "0", 'b'),
    Q(SET_TWO, 0, HARD, "Which compilation stage handles directives such as #include?", "Linking", "Preprocessing", "Loading", "Execution", 'b'),

    Q(SET_TWO, 1, EASY, "Which keyword ends the current loop or switch?", "stop", "exit", "break", "skip", 'c'),
    Q(SET_TWO, 1, EASY, "Which statement selects among several alternatives?", "switch", "while", "continue", "do", 'a'),
    Q(SET_TWO, 1, MODERATE, "What is printed when x=8 and the code prints Even if x%2==0?", "Odd", "Even", "8", "No output", 'b'),
    Q(SET_TWO, 1, MODERATE, "What values are printed by for(i=5;i>2;i--) printf(\"%d \",i);?", "5 4 3", "5 4 3 2", "4 3 2", "3 4 5", 'a'),
    Q(SET_TWO, 1, HARD, "What is printed when switch(x) with x=2 falls through cases 2 and 3?", "B", "BC", "C", "D", 'b'),
    Q(SET_TWO, 1, HARD, "What is the sum of a[i]/2 for a={2,4,6,8} using integer division?", "10", "20", "8", "4", 'a'),

    Q(SET_TWO, 2, EASY, "Which declaration holds CAT including its string terminator?", "char s[2]=\"CAT\";", "char s[3]=\"CAT\";", "char s[4]=\"CAT\";", "int s[4]=\"CAT\";", 'c'),
    Q(SET_TWO, 2, EASY, "Which function copies one string into another array?", "strcat()", "strcpy()", "strcmp()", "strlen()", 'b'),
    Q(SET_TWO, 2, MODERATE, "What is printed by char s[]=\"CIT\"; printf(\"%c\",s[1]);?", "C", "I", "T", "CIT", 'b'),
    Q(SET_TWO, 2, MODERATE, "Which function category has no arguments but returns a value?", "No arguments, no return", "Arguments, no return", "Arguments and return", "No arguments, returns a value", 'd'),
    Q(SET_TWO, 2, HARD, "What does f(5) return for the recursive Fibonacci function in the question set?", "3", "5", "8", "13", 'b'),
    Q(SET_TWO, 2, HARD, "What does strcmp(\"ant\",\"bat\") return?", "A positive value", "Zero", "A negative value", "Always 1", 'c'),

    Q(SET_TWO, 3, EASY, "What does a pointer variable store?", "A character only", "The address of another object", "Always zero", "A function output only", 'b'),
    Q(SET_TWO, 3, EASY, "Which expression gives the value stored at the address in p?", "p", "&p", "*p", "%p", 'c'),
    Q(SET_TWO, 3, MODERATE, "What is printed by int n=12; int *p=&n; printf(\"%d\",*p-2);?", "10", "12", "14", "Address minus 2", 'a'),
    Q(SET_TWO, 3, MODERATE, "How is pages accessed in struct Book b={250};?", "b->pages", "b.pages", "b*pages", "pages.b", 'b'),
    Q(SET_TWO, 3, HARD, "What is printed by int a[]={3,6,9}; int *p=a; printf(\"%d\",*(p+2));?", "3", "6", "9", "Address of a[2]", 'c'),
    Q(SET_TWO, 3, HARD, "Which member is valid in a self-referential structure?", "struct Node next;", "struct Node *next;", "int struct Node;", "Node next[];", 'b'),

    Q(SET_TWO, 4, EASY, "Which type is used for a standard C file pointer?", "FILE", "file", "int", "char", 'a'),
    Q(SET_TWO, 4, EASY, "Which function writes one character to a file?", "fgetc()", "fputc()", "fgets()", "fscanf()", 'b'),
    Q(SET_TWO, 4, MODERATE, "Which mode opens an existing file for reading and writing without truncation?", "\"w\"", "\"r+\"", "\"a\"", "\"wb\"", 'b'),
    Q(SET_TWO, 4, MODERATE, "What does fgetc() return at end of file or on a read error?", "NULL", "\\0 only", "EOF", "0 always", 'c'),
    Q(SET_TWO, 4, HARD, "How can a program check whether fopen() succeeded?", "if (fp == EOF)", "if (fp == NULL)", "if (fp == 0.0)", "if (fp == ' ')", 'b'),
    Q(SET_TWO, 4, HARD, "Which function terminates a program and can return a status?", "perror()", "exit()", "fclose()", "rewind()", 'b'),

    Q(EASY_RETEST_SET, 0, EASY, "Which symbol ends a C statement?", "Colon", "Semicolon", "Comma", "Full stop", 'b'),
    Q(EASY_RETEST_SET, 0, EASY, "Which flowchart symbol is used for Start and Stop?", "Oval", "Diamond", "Rectangle", "Circle", 'a'),
    Q(EASY_RETEST_SET, 0, MODERATE, "What is 10 / 3 when both values are int?", "3.33", "3", "4", "1", 'b'),
    Q(EASY_RETEST_SET, 0, MODERATE, "Which header is needed for printf() and scanf()?", "string.h", "math.h", "stdio.h", "stdlib.h", 'c'),
    Q(EASY_RETEST_SET, 0, HARD, "What is the value of 2 + 3 * 2?", "10", "8", "12", "7", 'b'),
    Q(EASY_RETEST_SET, 0, HARD, "What does scanf(\"%d\", &n) do?", "Prints n", "Reads an integer into n", "Adds 1 to n", "Declares n", 'b'),

    Q(EASY_RETEST_SET, 1, EASY, "Which loop always runs its body at least once?", "for", "while", "do-while", "if", 'c'),
    Q(EASY_RETEST_SET, 1, EASY, "What is the index of the first array element in C?", "0", "1", "-1", "10", 'a'),
    Q(EASY_RETEST_SET, 1, MODERATE, "What is printed by a loop that prints i for i=1 through i=3?", "1 2", "1 2 3", "0 1 2", "2 3", 'b'),
    Q(EASY_RETEST_SET, 1, MODERATE, "What is printed by int a[3]={1,2,3}; printf(\"%d\",a[1]);?", "1", "2", "3", "0", 'b'),
    Q(EASY_RETEST_SET, 1, HARD, "What is the sum of i from 1 through 4?", "4", "10", "24", "6", 'b'),
    Q(EASY_RETEST_SET, 1, HARD, "What is printed by a loop from 1 to 5 that skips i==3?", "1 2 3 4 5", "1 2", "1 2 4 5", "3", 'c'),

    Q(EASY_RETEST_SET, 2, EASY, "Which function finds the length of a string?", "strcpy()", "strlen()", "strcmp()", "strcat()", 'b'),
    Q(EASY_RETEST_SET, 2, EASY, "Which header contains strlen() and strcpy()?", "string.h", "stdio.h", "math.h", "conio.h", 'a'),
    Q(EASY_RETEST_SET, 2, MODERATE, "What does strlen(\"India\") return?", "4", "5", "6", "0", 'b'),
    Q(EASY_RETEST_SET, 2, MODERATE, "What is returned by add(2,3) when add returns a+b?", "23", "6", "5", "1", 'c'),
    Q(EASY_RETEST_SET, 2, HARD, "What does the recursive factorial function fact(3) return?", "3", "6", "9", "1", 'b'),
    Q(EASY_RETEST_SET, 2, HARD, "What does strcmp(\"abc\",\"abc\") return?", "1", "-1", "0", "3", 'c'),

    Q(EASY_RETEST_SET, 3, EASY, "Which operator gives the address of a variable?", "*", "&", "%", "#", 'b'),
    Q(EASY_RETEST_SET, 3, EASY, "Which keyword defines a structure in C?", "struct", "record", "class", "union", 'a'),
    Q(EASY_RETEST_SET, 3, MODERATE, "What is printed after *p=9 when p points to n?", "5", "9", "14", "Address of n", 'b'),
    Q(EASY_RETEST_SET, 3, MODERATE, "How do you access member id in structure variable s?", "s", "id", "s.id", "s->id", 'c'),
    Q(EASY_RETEST_SET, 3, HARD, "What is printed by *(p+1) when p points to {10,20,30}?", "10", "20", "30", "Address", 'b'),
    Q(EASY_RETEST_SET, 3, HARD, "What is printed after *p=*p+1 when x starts at 4?", "4", "5", "6", "Address of x", 'b'),

    Q(EASY_RETEST_SET, 4, EASY, "Which function opens a file?", "open()", "fopen()", "fread()", "start()", 'b'),
    Q(EASY_RETEST_SET, 4, EASY, "Which function closes a file?", "close()", "end()", "fclose()", "exit()", 'c'),
    Q(EASY_RETEST_SET, 4, MODERATE, "Which mode creates a file for writing and removes old contents?", "\"r\"", "\"a\"", "\"r+\"", "\"w\"", 'd'),
    Q(EASY_RETEST_SET, 4, MODERATE, "Which function reads one character from a file?", "fputc()", "fgetc()", "fopen()", "fclose()", 'b'),
    Q(EASY_RETEST_SET, 4, HARD, "What does fopen(\"data.txt\",\"r\") return if the file is missing?", "0.5", "EOF", "A blank file", "NULL", 'd'),
    Q(EASY_RETEST_SET, 4, HARD, "What does feof(fp) check?", "Whether the file is empty", "Whether end-of-file was reached", "Whether it is open for writing", "Whether the filename is valid", 'b')
};

int getQuestionCount(void)
{
    return (int)(sizeof questions / sizeof questions[0]);
}

const char *getTopicName(int topicId)
{
    if (topicId < 0 || topicId >= TOPIC_COUNT) {
        return "Unknown topic";
    }
    return topicNames[topicId];
}

const char *getDifficultyName(int difficulty)
{
    if (difficulty == EASY) {
        return "Easy";
    }
    if (difficulty == MODERATE) {
        return "Moderate";
    }
    if (difficulty == HARD) {
        return "Hard";
    }
    return "Unknown";
}

int getQuestionsInGroup(int questionSet, int topicId, int difficulty)
{
    int i;
    int count = 0;

    for (i = 0; i < getQuestionCount(); i++) {
        if (questions[i].questionSet == questionSet &&
            questions[i].topicId == topicId &&
            questions[i].difficulty == difficulty) {
            count++;
        }
    }
    return count;
}

const Question *getQuestion(int questionSet, int topicId, int difficulty,
                            int number)
{
    int i;
    int found = 0;

    for (i = 0; i < getQuestionCount(); i++) {
        if (questions[i].questionSet == questionSet &&
            questions[i].topicId == topicId &&
            questions[i].difficulty == difficulty) {
            if (found == number) {
                return &questions[i];
            }
            found++;
        }
    }
    return 0;
}
