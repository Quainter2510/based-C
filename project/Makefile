CC = gcc

TARGET = program.exe
SRCS = main.c temp_functions.c
OBJS = $(SRCS:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) -o $(TARGET) $(OBJS)

%.o: %.c
	$(CC) -c $< -o $@

clean:
	del /f $(OBJS) $(TARGET)