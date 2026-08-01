CXX = g++
CXXFLAGS = -std=c++20 -Iinclude -Wall -Wextra

SRC = \
	src/main.cpp \
	src/InputBuffer.cpp \
	src/Console.cpp \
	src/command.cpp \
	src/executor.cpp

OBJ = $(SRC:.cpp=.o)

TARGET = chronicle

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJ)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@


permissions:
	chmod +x helpers.sh
	chmod +x tests/*.sh

clean:
	rm -f src/*.o $(TARGET)