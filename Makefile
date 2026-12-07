SRC_FILES  = src/main.cpp src/date.cpp src/author.cpp src/book.cpp src/enums.cpp src/reader.cpp src/borrow.cpp src/library.cpp

CXX        = g++
CXXFLAGS   = -Wall -std=c++17 -Iinclude
DEPFLAGS   = -MMD
LDFLAGS    =

BUILDIR    = build
BINDIR     = bin
OBJ_FILES  = $(patsubst src/%.cpp, $(BUILDIR)/%.o, $(SRC_FILES))
DEPS       = $(OBJ_FILES:.o=.d)

ifeq ($(OS),Windows_NT)
    APP      = app.exe
    MKDIR_P  = if not exist "$(subst /,\,$(1))" mkdir "$(subst /,\,$(1))"
    RM_RF    = if exist "$(subst /,\,$(1))" rmdir /s /q "$(subst /,\,$(1))"
else
    APP      = app
    MKDIR_P  = mkdir -p $(1)
    RM_RF    = rm -rf $(1)
endif

TARGET     = $(BINDIR)/$(APP)

all: $(TARGET)

$(TARGET): $(OBJ_FILES)
	@$(call MKDIR_P,$(BINDIR))
	$(CXX) $(CXXFLAGS) $(LDFLAGS) -o $(TARGET) $(OBJ_FILES)

# Compilation des fichiers sources en fichiers objets
$(BUILDIR)/%.o: src/%.cpp
	@$(call MKDIR_P,$(BUILDIR))
	$(CXX) $(CXXFLAGS) $(DEPFLAGS) -c $< -o $@

# Nettoyage complet
clean:
	@$(call RM_RF,$(BUILDIR))
	@$(call RM_RF,$(BINDIR))

# Inclusion des dépendances générées
-include $(DEPS)

.PHONY: all clean