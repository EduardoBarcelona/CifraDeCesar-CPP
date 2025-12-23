#include "CesarCripto.h"    //Aspas duplas para arquivos locais
#include <cctype>

namespace Cesar {
    std::string AplicaCriptografia (std::string Mensagem, int Chave)
    {
    for(int i = 0; i<Mensagem.length(); i++)
      {
        if (isalpha(Mensagem[i])){
          if (isupper(Mensagem[i])){
            Mensagem[i] = ((Mensagem[i] - 'A') + Chave )%26 + 'A';
          }else if (islower(Mensagem[i])) {

            Mensagem[i] = ((Mensagem[i] - 'a') + Chave )%26 + 'a';

          }

        }else{

        }
      }
    return Mensagem;
    }

    std::string Descriptografia (std::string Mensagem, int Chave)
    {
    for(int i = 0; i<Mensagem.length(); i++)
      {
        if (isalpha(Mensagem[i])){
          if (isupper(Mensagem[i])){
            Mensagem[i] = ((Mensagem[i] - 'A') - Chave + 26 )%26 + 'A';
          }else if (islower(Mensagem[i])) {

            Mensagem[i] = ((Mensagem[i] - 'a') - Chave +26)%26 + 'a';

          }

        }else{

        }
      }
    return Mensagem;
    }
}
