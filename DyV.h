#include <iostream>
#include <vector>
using namespace std;

int BusquedaVector(int x, int vec[], int ini, int fin){
        if(ini>fin){
                return -1;
        }
        int medio=(ini + fin)/2;
        if(vec[medio] == x){
                return medio;
        }else if(vec[medio]> x){
                return BusquedaBinaria(x, vec, ini, medio-1);
        }else{
                return BusquedBinaria(x, vec, medio+1, fin);
        }
}

