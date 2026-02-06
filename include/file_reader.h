//header guards
#ifndef FILE_READER_H
#define FILE_READER_H

#include <stdio.h>
#include <stdlib.h>

#define BUFFER_SIZE 4096

// size_t buffer_size;
//     size_t buffer_pos;
//     size_t buffer_end;
//     off_t offset;
//     int eof;


typedef struct {
    FILE *file;
    char buffer[BUFFER_SIZE];
} FileReader;


FileReader* open_file(const char* filename);
char* read_line(FileReader* reader,char *line, size_t max_len);
void close_file(FileReader* reader);


#endif