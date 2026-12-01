#ifndef LEVELGENERATION_H
#define LEVELGENERATION_H

#include "interface.h"

typedef struct {
	int x;
	int y;
	char glyph;
	const char *name;
} feature;

typedef struct {
	unsigned int level;
	unsigned int leveltype : 8;
	unsigned int areadifficulty;
	int id;
	char data[(WIDTH * HEIGHT)];
} levelmap; // level map should be loaded to and from levels.txt


#endif
