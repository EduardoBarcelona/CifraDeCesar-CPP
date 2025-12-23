//CesarCripto.h

#ifndef CESARCRIPTO_H       //Se não estiver definido,
#define CESARCRIPTO_H       // Defina agora

#include <string>

namespace Cesar{
//Protótipo das Funcoes
std::string AplicaCriptografia (std::string Mensagem, int Chave);
std::string Descriptografia (std::string Mensagem, int Chave);

}
#endif // CESARCRIPTO_H
