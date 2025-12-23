#include <iostream>
#include <string>
#include "CesarCripto.h"    //incluir apenas o header, nunca o outro

int main() {
    // Declaração das strings utilizadas
    std::string Mensagem = "";
    std::string MensagemCriptografada = "";
    std::string MensagemDescriptografada = "";


    std::cout<<"Digite a Mensagem:" << std::endl;
    getline(std::cin, Mensagem);

    //std::cout << Mensagem << std::endl;
    MensagemCriptografada = Cesar::AplicaCriptografia(Mensagem,10);
    std::cout << MensagemCriptografada << std::endl;
    MensagemDescriptografada = Cesar::Descriptografia(MensagemCriptografada,10);
    std::cout << MensagemDescriptografada << std::endl;

    return 0;
}
