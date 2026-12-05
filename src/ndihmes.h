// ndihmes.h - Funksione ndihmese qe i perdorin te gjitha modulet:
// leximi i sigurt i numrave dhe i tekstit, si dhe titujt e ekraneve.
//
// Skedar i perbashket: ndryshohet vetem me marreveshje te ekipit,
// sepse ndikon ne te gjitha modulet.

#ifndef NDIHMES_H
#define NDIHMES_H

#include <string>

// Lexon nje numer te plote ne kufijte [min, max].
// Nese shkruhet dicka e gabuar, pyetja perseritet.
int lexoNumer(std::string mesazhi, int min, int max);

// Lexon nje numer dhjetor (p.sh. 27.5) ne kufijte [min, max].
double lexoDhjetor(std::string mesazhi, double min, double max);

// Lexon nje rresht teksti (lejon hapesira, por jo rresht te zbrazet).
std::string lexoTekst(std::string mesazhi);

// Shfaq nje vije ndarese.
void vijeNdarese();

// Shfaq titullin e nje ekrani midis dy vijave.
void titulli(std::string teksti);

// Pret derisa perdoruesi te shtype Enter.
void prit();

#endif
