CXX = g++
CXXFLAGS = -std=c++20 -Iinclude -Wall -Wextra

SRC = \
	src/main.  \
	src/InputBuffer.  \
	src/Console.  \
	src/command.  \
	src/executor. \
	src/Entity.cpp 

OBJ = $(SRC:. =.o)

TARGET = chronicle

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJ)

%.o: %. 
	$(CXX) $(CXXFLAGS) -c $< -o $@


permissions:
	chmod +x helpers.sh
	chmod +x tests/*.sh

clean:
	rm -f src/*.o $(TARGET)