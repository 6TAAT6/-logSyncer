CXX := g++
CXXFLAGS := -g -std=c++11
TARGET := test
SRCS := test.cc
DEPS := util.hpp level.hpp message.hpp

$(TARGET): $(SRCS) $(DEPS)
	$(CXX) $(CXXFLAGS) $(SRCS) -o $@

.PHONY: clean

clean:
	rm -f $(TARGET)
