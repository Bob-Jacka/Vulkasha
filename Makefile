COMPILER = g++

#inner dependencies:
GLFW_LIBS   := $(shell pkg-config --libs glfw3)
VULKAN_LIBS := $(shell pkg-config --libs vulkan)
#

CXXFLAGS = -Wall -Wextra -pedantic -std=c++23
LIBS = $(GLFW_LIBS)
LIBS += $(VULKAN_LIBS)

TARGET_NAME = Vulkasha
SRCS = main.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(TARGET_NAME)

$(TARGET_NAME): $(OBJS)
	$(COMPILER) $(OBJS) -o $(TARGET_NAME) $(LIBS)
	
%.o: %.cpp
	$(COMPILER) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET_NAME)
    
.PHONY: all clean
