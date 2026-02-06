#ifndef PARSER_H
#define PARSER_H

#define MAX_MESSAGE_LENGTH 1024
#define LOG_LEVEL_INFO 0
#define LOG_LEVEL_WARNING 1
#define LOG_LEVEL_ERROR 2
#define LOG_LEVEL_UNKNOWN -1


typedef struct {
    int level;
    char timestamp[20];
    char message[MAX_MESSAGE_LENGTH];
} LogEntry;

int parse_log_line(const char *line, LogEntry *entry);

#endif