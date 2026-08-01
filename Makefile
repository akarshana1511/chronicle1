CXX = g++
CXXFLAGS = -std=c++20 -Iinclude -Wall -Wextra

SRC = src/main.cpp src/InputBuffer.cpp src/Console.cpp
OBJ = $(SRC:.cpp=.o)
TARGET = chronicle

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f src/*.o $(TARGET)




