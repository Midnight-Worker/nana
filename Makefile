app: main.cpp
	g++ main.cpp -o app.exe -lnana -lpng -ljpeg -lgdi32 -lcomdlg32 -lcomctl32 -lole32 -luuid -lmsimg32 -lshell32 -limm32 -lwinmm

run: app
	./app.exe
