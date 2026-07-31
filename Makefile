CXX = g++
CXXFLAGS = -std=c++20 -Wall -Wextra -Werror -Iinclude
SRC = src/main.cpp
OBJ = $(SRC:.cpp=.o)
TARGET = chronicle

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJ)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f src/*.o $(TARGET)

.PHONY: all clean
