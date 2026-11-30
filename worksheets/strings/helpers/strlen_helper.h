/*
 * strlen_helper.h
 *
 * Author: Aparna (GitHub: @aparna2004). All credit to her; this file is hers,
 * kept here with credit (originally named aparna.h). It is not covered by the
 * licence of this repository.
 *
 * A small helper that provides strlen() without <string.h>.
 */

#include <iostream>

using namespace std;

int strlen(char *str){

	int i = 0;
	while (str[i] != '\0') i++;

	return i;

}
