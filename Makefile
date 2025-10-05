# Compilador e flags
CXX = g++
CXXFLAGS = -Wall -Wextra -pedantic -std=c++11 -O2

# Arquivos fonte
SOURCES = main.cpp bubble_sort.cpp insertion_sort.cpp selection_sort.cpp merge_sort.cpp quick_sort.cpp

# Nome do executável
TARGET = sort_analysis

# Regra principal
all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

clean:
	rm -f $(TARGET)

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run