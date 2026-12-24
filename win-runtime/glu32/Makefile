CPP  = cl -nologo
CC   = cl -nologo
LINK  = link -nologo
RES  = 
OBJ  = glu.obj second.obj $(RES)
LINKOBJ  = glu.obj second.obj $(RES)
LIBS = /DLL /LIBPATH:Z:\opt\vc\LIB user32.lib gdi32.lib shell32.lib
INCS =  /IZ:\opt\vc\INCLUDE
CXXINCS =  /IZ:\opt\vc\INCLUDE
BIN  = glu32.dll
CXXFLAGS = $(CXXINCS) /GA /GX
CFLAGS = $(INCS) /GA /GX
RM = del

all: glu32.dll

clean:
	$(RM) $(OBJ) $(BIN)

$(BIN): $(OBJ)
	$(LINK) $(LINKOBJ) /out:"glu32.dll" $(LIBS)

glu.obj: glu.c
	$(CC) /c glu.c /Feglu.obj $(CXXFLAGS)

second.obj: second.c
	$(CC) /c second.c /Fesecond.obj $(CXXFLAGS)
