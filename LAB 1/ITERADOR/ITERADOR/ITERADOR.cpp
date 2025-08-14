#include <iostream>
#include <vector>
#include <list>

template <typename contenedor>
void Write(contenedor& ds, std::ostream& os)
{
    typename contenedor::iterator iter = ds.begin();
    for (; iter != ds.end(); ++iter)
        os << *iter << " ";
    os << std::endl;
}

int main(){

    std::list<float> lista;
    std::vector<float> vector;

    for (float i = 0; i < 10; i++)
    {
        lista.push_back(i);
        vector.push_back(i + 50);
    }

    Write(lista, std::cout);

    Write(vector, std::cout);

}