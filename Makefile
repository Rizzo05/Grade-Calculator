CXXFLAGS ?= -std=c++17 -Wall -Wextra -pedantic
TARGET = grade_calculator

.PHONY: all clean

all: $(TARGET)

$(TARGET): main.cpp
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	rm -f $(TARGET)
