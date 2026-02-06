#ifndef ANALYZER_H
#define ANALYZER_H

#include "parser.h"
#define MAX_ERROR_MESSAGES 10000

typedef struct{
    char message[MAX_MESSAGE_LENGTH];
    int count;
}ErrorEntry;

typedef struct{
    int total_lines; //processed lines
    int info_count;
    int warn_count;
    int error_count;
    ErrorEntry *error_entries;
    int error_count_unique;
    int error_capacity;
} AnalysisResult;


AnalysisResult* init_analyzer();
void process_log_line(const AnalysisResult *result, const LogEntry *entry);
void get_top_errors(const AnalysisResult *result,int top_n,ErrorEntry *top_errors);
void cleanup_analyzer(AnalysisResult *result);




#endif