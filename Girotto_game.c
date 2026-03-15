#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>

int main()
{
    setlocale(LC_ALL, "");
    
    srand(time(NULL));

    
    
    int opcao_menu;
    int opcao_jogar_novamente;

    // Variáveis do Jogo 1 (pergunta e resposta)
    int jogando_g1;
    int pergunta_atual;
    char resposta_g1;

    // Variáveis do Jogo 2 (cobra na caixa)
    int jogando_g2;
    int p1_nome;
    int p2_nome;
    int turno_g2;
    int caixa_botao;
    int caixa_cobra;
    int caixa_escolhida;
    int caixa1_aberta;
    int caixa2_aberta;
    int caixa3_aberta;
    int caixa4_aberta;
    int caixa5_aberta;
    int jogo2_fim;
    int sorteio_valido;

    // Variáveis do Jogo 3 (gousmas war)
    int jogando_g3;
    int furia_p1_g1;
    int furia_p1_g2;
    int furia_p2_g1;
    int furia_p2_g2;
    int turno_g3;
    int acao_g3;
    int acao_sucesso;
    int pode_dividir;
    int gousma_atacante;
    int gousma_alvo;
    int dano;
    int gousma_doadora;
    int quantidade_transferida;
    int jogo3_fim;
    int entrada_valida;


    opcao_menu = 0;
    while (opcao_menu != 4) {
        
        printf("\n>>>>>MINIGAMES<<<<<\n\n");
        printf("1: Pergunta e Resposta\n");
        printf("2: Cobra na Caixa!\n");
        printf("3: Gousmas War\n");
        printf("4: Sair\n\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao_menu);

        
        if (opcao_menu == 1) {
            jogando_g1 = 1;
            
            while (jogando_g1 == 1) {
                pergunta_atual = 1;
                
                
                while (pergunta_atual <= 5) {
                    
                    if (pergunta_atual == 1) {
                        printf("\n%d° pergunta: Qual a capital do Peru?\n", pergunta_atual);
                        printf("A. Lima\nB. Brasília\nC. Buenos Aires\nD. Bogotá\n");
                        printf("Sua resposta: ");
                        scanf(" %c", &resposta_g1);

                        if (resposta_g1 == 'A' || resposta_g1 == 'a') {
                            printf("Correto!\n");
                            pergunta_atual = pergunta_atual + 1; 
                        } else {
                            printf("Errado! A resposta correta era A. Lima.\n");
                            printf("Reiniciando o jogo...\n");
                            pergunta_atual = 1; 
                        }
                    } 
                    else if (pergunta_atual == 2) {
                        printf("\n%d° pergunta: Quanto é 1+1?\n", pergunta_atual);
                        printf("A. 2\nB. 3\nC. 4\nD. 5\n");
                        printf("Sua resposta: ");
                        scanf(" %c", &resposta_g1);

                        if (resposta_g1 == 'A' || resposta_g1 == 'a') {
                            printf("Correto!\n");
                            pergunta_atual = pergunta_atual + 1; 
                        } else {
                            printf("Errado! A resposta correta era A. 2.\n");
                            printf("Reiniciando o jogo...\n");
                            pergunta_atual = 1; 
                        }
                    }
                    else if (pergunta_atual == 3) {
                        printf("\n%d° pergunta: Quantos anos demora para se formar em ciência da computação?\n", pergunta_atual);
                        printf("A. 3 anos\nB. 6 anos\nC. 4 anos\nD. 5 Anos\n");
                        printf("Sua resposta: ");
                        scanf(" %c", &resposta_g1);

                        if (resposta_g1 == 'C' || resposta_g1 == 'c') {
                            printf("Correto!\n");
                            pergunta_atual = pergunta_atual + 1; 
                        } else {
                            printf("Errado! A resposta correta era C. 4 anos.\n");
                            printf("Reiniciando o jogo...\n");
                            pergunta_atual = 1; 
                        }
                    }
                    else if (pergunta_atual == 4) {
                        printf("\n%d° pergunta: Qual o nome do cantor do nirvana?\n", pergunta_atual);
                        printf("A. Kurt Cobain\nB. PaulMccourtney\nC. Dave Grohl\nD. Courtney Love\n");
                        printf("Sua resposta: ");
                        scanf(" %c", &resposta_g1);

                        if (resposta_g1 == 'A' || resposta_g1 == 'a') {
                            printf("Correto!\n");
                            pergunta_atual = pergunta_atual + 1; 
                        } else {
                            printf("Errado! A resposta correta era A. Kurt Cobain.\n");
                            printf("Reiniciando o jogo...\n");
                            pergunta_atual = 1; 
                        }
                    }
                    else if (pergunta_atual == 5) {
                        printf("\n%d° pergunta: Em que ano estamos?\n", pergunta_atual);
                        printf("A. 2020\nB. 2023\nC. 2024\nD. 2026\n");
                        printf("Sua resposta: ");
                        scanf(" %c", &resposta_g1);

                        if (resposta_g1 == 'D' || resposta_g1 == 'd') {
                            printf("Correto!\n");
                            pergunta_atual = pergunta_atual + 1; 
                        } else {
                            printf("Errado! A resposta correta era D. 2026.\n");
                            printf("Reiniciando o jogo...\n");
                            pergunta_atual = 1; 
                        }
                    }
                }

                
                opcao_jogar_novamente = 0;
                while (opcao_jogar_novamente != 1 && opcao_jogar_novamente != 2) {
                    printf("\nParabéns! Você respondeu todas as perguntas corretamente!\n");
                    printf("1. Jogar novamente\n");
                    printf("2. Voltar para o menu principal\n");
                    printf("Escolha: ");
                    scanf("%d", &opcao_jogar_novamente);
                }
                
                if (opcao_jogar_novamente == 2) {
                    jogando_g1 = 0; 
                }
            }
        }
        
        
        else if (opcao_menu == 2) {
            jogando_g2 = 1;
            
            while (jogando_g2 == 1) {
                
                caixa1_aberta = 0;
                caixa2_aberta = 0;
                caixa3_aberta = 0;
                caixa4_aberta = 0;
                caixa5_aberta = 0;

                
                caixa_botao = (rand() % 5) + 1;
                caixa_cobra = (rand() % 5) + 1;
                while (caixa_cobra == caixa_botao) {
                    caixa_cobra = (rand() % 5) + 1;
                }

                
                printf("\n--- PREPARAÇÃO ---\n");
                printf("Lista de Nomes:\n");
                printf("1. Roberto\n2. Arthur\n3. Vitor\n4. Daniel\n5. Lucas\n6. Beatriz\n7. Ana\n");
                
                p1_nome = 0;
                while (p1_nome < 1 || p1_nome > 7) {
                    printf("Jogador 1, escolha seu personagem (1-7): ");
                    scanf("%d", &p1_nome);
                }
                
                p2_nome = 0;
                while (p2_nome < 1 || p2_nome > 7 || p2_nome == p1_nome) {
                    printf("Jogador 2, escolha seu personagem (diferente do J1) (1-7): ");
                    scanf("%d", &p2_nome);
                }

                turno_g2 = (rand() % 2) + 1;
                printf("\nSorteio: O Jogador %d comeca!\n", turno_g2);

                jogo2_fim = 0;
                while (jogo2_fim == 0) {
                    printf("\n------------------------------\n");
                    printf("Status das Caixas (0 = Fechada, 1 = Aberta):\n");
                    printf("C1:[%d] C2:[%d] C3:[%d] C4:[%d] C5:[%d]\n", caixa1_aberta, caixa2_aberta, caixa3_aberta, caixa4_aberta, caixa5_aberta);
                    printf("Turno do Jogador %d\n", turno_g2);
                    
                    sorteio_valido = 0;
                    while (sorteio_valido == 0) {
                        printf("Escolha uma caixa ainda fechada (1 a 5): ");
                        scanf("%d", &caixa_escolhida);

                        if (caixa_escolhida >= 1 && caixa_escolhida <= 5) {
                            
                            if (caixa_escolhida == 1 && caixa1_aberta == 1) {
                                printf("Caixa 1 ja está aberta!\n");
                            } else if (caixa_escolhida == 2 && caixa2_aberta == 1) {
                                printf("Caixa 2 ja está aberta!\n");
                            } else if (caixa_escolhida == 3 && caixa3_aberta == 1) {
                                printf("Caixa 3 ja está aberta!\n");
                            } else if (caixa_escolhida == 4 && caixa4_aberta == 1) {
                                printf("Caixa 4 ja está aberta!\n");
                            } else if (caixa_escolhida == 5 && caixa5_aberta == 1) {
                                printf("Caixa 5 ja está aberta!\n");
                            } else {
                                sorteio_valido = 1; 
                            }
                        } else {
                            printf("Opcao inválida! Escolha de 1 a 5.\n");
                        }
                    }

                    if (caixa_escolhida == 1) caixa1_aberta = 1;
                    else if (caixa_escolhida == 2) caixa2_aberta = 1;
                    else if (caixa_escolhida == 3) caixa3_aberta = 1;
                    else if (caixa_escolhida == 4) caixa4_aberta = 1;
                    else if (caixa_escolhida == 5) caixa5_aberta = 1;
                    
                    if (caixa_escolhida == caixa_botao) {
                        printf("\n>>> BOTÃO ENCONTRADO! O Jogador %d VENCEU a partida! <<<\n", turno_g2);
                        jogo2_fim = 1;
                    } else if (caixa_escolhida == caixa_cobra) {
                        printf("\n>>> COBRA ENCONTRADA! O Jogador %d PERDEU a partida! <<<\n", turno_g2);
                        jogo2_fim = 1;
                    } else {
                        printf("A caixa está VAZIA. Ufa...\n");
                        
                        if (turno_g2 == 1) {
                            turno_g2 = 2;
                        } else {
                            turno_g2 = 1;
                        }
                    }
                }

                
                opcao_jogar_novamente = 0;
                while (opcao_jogar_novamente != 1 && opcao_jogar_novamente != 2) {
                    printf("\n1. Jogar novamente (novo sorteio)\n");
                    printf("2. Voltar para o menu principal\n");
                    printf("Escolha: ");
                    scanf("%d", &opcao_jogar_novamente);
                }
                
                if (opcao_jogar_novamente == 2) {
                    jogando_g2 = 0;
                }
            }
        }
        
        
        else if (opcao_menu == 3) {
            jogando_g3 = 1;
            
            while (jogando_g3 == 1) {
                
                furia_p1_g1 = 1;
                furia_p1_g2 = 1;
                furia_p2_g1 = 1;
                furia_p2_g2 = 1;
                turno_g3 = 1;
                jogo3_fim = 0;

                while (jogo3_fim == 0) {
                    
                    printf("\n============== GOUSMAS WAR ==============\n");
                    
                    printf("JOGADOR 1:\n");
                    printf("Gousma 1: ");
                    if (furia_p1_g1 > 5) printf("[DESTRUÍDA]"); else printf("Fúria %d", furia_p1_g1);
                    printf(" | Gousma 2: ");
                    if (furia_p1_g2 > 5) printf("[DESTRUÍDA]\n"); else printf("Fúria %d\n", furia_p1_g2);

                    printf("\nJOGADOR 2:\n");
                    printf("Gousma 1: ");
                    if (furia_p2_g1 > 5) printf("[DESTRUÍDA]"); else printf("Fúria %d", furia_p2_g1);
                    printf(" | Gousma 2: ");
                    if (furia_p2_g2 > 5) printf("[DESTRUÍDA]\n"); else printf("Fúria %d\n", furia_p2_g2);
                    printf("=========================================\n");

                    printf("\nTurno do Jogador %d\n", turno_g3);
                    
                    acao_sucesso = 0;
                    while (acao_sucesso == 0) {
                        acao_g3 = 0;
                        while (acao_g3 != 1 && acao_g3 != 2) {
                            printf("1. Atacar\n2. Dividir\nEscolha sua ação: ");
                            scanf("%d", &acao_g3);
                        }

                        
                        if (acao_g3 == 1) {
                            entrada_valida = 0;
                            gousma_atacante = 0;
                            while (entrada_valida == 0) {
                                printf("Escolha sua Gousma atacante (1 ou 2): ");
                                scanf("%d", &gousma_atacante);
                                
                                if (turno_g3 == 1) {
                                    if (gousma_atacante == 1 && furia_p1_g1 <= 5) entrada_valida = 1;
                                    else if (gousma_atacante == 2 && furia_p1_g2 <= 5) entrada_valida = 1;
                                    else printf("Gousma inválida ou destruída.\n");
                                } else {
                                    if (gousma_atacante == 1 && furia_p2_g1 <= 5) entrada_valida = 1;
                                    else if (gousma_atacante == 2 && furia_p2_g2 <= 5) entrada_valida = 1;
                                    else printf("Gousma inválida ou destruída.\n");
                                }
                            }

                            entrada_valida = 0;
                            gousma_alvo = 0;
                            while (entrada_valida == 0) {
                                printf("Escolha a Gousma INIMIGA alvo (1 ou 2): ");
                                scanf("%d", &gousma_alvo);
                                
                                if (turno_g3 == 1) { 
                                    if (gousma_alvo == 1 && furia_p2_g1 <= 5) entrada_valida = 1;
                                    else if (gousma_alvo == 2 && furia_p2_g2 <= 5) entrada_valida = 1;
                                    else printf("Alvo inválido ou destruído.\n");
                                } else {
                                    if (gousma_alvo == 1 && furia_p1_g1 <= 5) entrada_valida = 1;
                                    else if (gousma_alvo == 2 && furia_p1_g2 <= 5) entrada_valida = 1;
                                    else printf("Alvo inválido ou destruído.\n");
                                }
                            }

                            
                            dano = 0;
                            if (turno_g3 == 1) {
                                if (gousma_atacante == 1) dano = furia_p1_g1;
                                else dano = furia_p1_g2;

                                if (gousma_alvo == 1) furia_p2_g1 = furia_p2_g1 + dano;
                                else furia_p2_g2 = furia_p2_g2 + dano;
                            } else {
                                if (gousma_atacante == 1) dano = furia_p2_g1;
                                else dano = furia_p2_g2;

                                if (gousma_alvo == 1) furia_p1_g1 = furia_p1_g1 + dano;
                                else furia_p1_g2 = furia_p1_g2 + dano;
                            }
                            acao_sucesso = 1;
                        } 
                        
                        
                        else if (acao_g3 == 2) {
                            pode_dividir = 0;
                            if (turno_g3 == 1) {
                                if ((furia_p1_g1 > 1 && furia_p1_g1 <= 5) || (furia_p1_g2 > 1 && furia_p1_g2 <= 5)) pode_dividir = 1;
                            } else {
                                if ((furia_p2_g1 > 1 && furia_p2_g1 <= 5) || (furia_p2_g2 > 1 && furia_p2_g2 <= 5)) pode_dividir = 1;
                            }

                            if (pode_dividir == 0) {
                                printf("Impossível dividir! Voce não tem nenhuma Gousma com fúria suficiente (mínimo 1).\n");
                            } else {
                                entrada_valida = 0;
                                while (entrada_valida == 0) {
                                    printf("Escolha a Gousma DOADORA (1 ou 2): ");
                                    scanf("%d", &gousma_doadora);
                                    
                                    if (turno_g3 == 1) {
                                        if (gousma_doadora == 1 && furia_p1_g1 > 1 && furia_p1_g1 <= 5) entrada_valida = 1;
                                        else if (gousma_doadora == 2 && furia_p1_g2 > 1 && furia_p1_g2 <= 5) entrada_valida = 1;
                                        else printf("Doadora inválida (precisa estar viva e ter fúria maior que 1).\n");
                                    } else {
                                        if (gousma_doadora == 1 && furia_p2_g1 > 1 && furia_p2_g1 <= 5) entrada_valida = 1;
                                        else if (gousma_doadora == 2 && furia_p2_g2 > 1 && furia_p2_g2 <= 5) entrada_valida = 1;
                                        else printf("Doadora inválida (precisa estar viva e ter fúria maior que 1).\n");
                                    }
                                }

                                quantidade_transferida = 0;
                                entrada_valida = 0;
                                while (entrada_valida == 0) {
                                    printf("Quantidade de fúria a transferir: ");
                                    scanf("%d", &quantidade_transferida);
                                    
                                    if (quantidade_transferida >= 1) {
                                        if (turno_g3 == 1) {
                                            if (gousma_doadora == 1 && quantidade_transferida < furia_p1_g1) entrada_valida = 1;
                                            else if (gousma_doadora == 2 && quantidade_transferida < furia_p1_g2) entrada_valida = 1;
                                            else printf("Quantidade inválida! Não pode zerar a Gousma doadora.\n");
                                        } else {
                                            if (gousma_doadora == 1 && quantidade_transferida < furia_p2_g1) entrada_valida = 1;
                                            else if (gousma_doadora == 2 && quantidade_transferida < furia_p2_g2) entrada_valida = 1;
                                            else printf("Quantidade inválida! Não pode zerar a Gousma doadora.\n");
                                        }
                                    } else {
                                        printf("Deve transferir pelo menos 1 ponto.\n");
                                    }
                                }

                                if (turno_g3 == 1) {
                                    if (gousma_doadora == 1) {
                                        furia_p1_g1 = furia_p1_g1 - quantidade_transferida;
                                        if (furia_p1_g2 > 5) furia_p1_g2 = quantidade_transferida;
                                        else furia_p1_g2 = furia_p1_g2 + quantidade_transferida;
                                    } else {
                                        furia_p1_g2 = furia_p1_g2 - quantidade_transferida;
                                        if (furia_p1_g1 > 5) furia_p1_g1 = quantidade_transferida; 
                                        else furia_p1_g1 = furia_p1_g1 + quantidade_transferida;
                                    }
                                } else {
                                    if (gousma_doadora == 1) {
                                        furia_p2_g1 = furia_p2_g1 - quantidade_transferida;
                                        if (furia_p2_g2 > 5) furia_p2_g2 = quantidade_transferida; 
                                        else furia_p2_g2 = furia_p2_g2 + quantidade_transferida;
                                    } else {
                                        furia_p2_g2 = furia_p2_g2 - quantidade_transferida;
                                        if (furia_p2_g1 > 5) furia_p2_g1 = quantidade_transferida; 
                                        else furia_p2_g1 = furia_p2_g1 + quantidade_transferida;
                                    }
                                }
                                acao_sucesso = 1;
                            }
                        }
                    }

                    
                    if (furia_p1_g1 > 5 && furia_p1_g2 > 5) {
                        printf("\n>>> JOGADOR 2 VENCEU! Ambas as Gousmas do Jogador 1 foram destruídas! <<<\n");
                        jogo3_fim = 1;
                    } else if (furia_p2_g1 > 5 && furia_p2_g2 > 5) {
                        printf("\n>>> JOGADOR 1 VENCEU! Ambas as Gousmas do Jogador 2 foram destruídas! <<<\n");
                        jogo3_fim = 1;
                    }

                    
                    if (turno_g3 == 1) {
                        turno_g3 = 2;
                    } else {
                        turno_g3 = 1;
                    }
                }

                
                opcao_jogar_novamente = 0;
                while (opcao_jogar_novamente != 1 && opcao_jogar_novamente != 2) {
                    printf("\n1. Reiniciar a partida (Estado inicial)\n");
                    printf("2. Voltar ao menu principal\n");
                    printf("Escolha: ");
                    scanf("%d", &opcao_jogar_novamente);
                }
                
                if (opcao_jogar_novamente == 2) {
                    jogando_g3 = 0;
                }
            }
        }
        
        else if (opcao_menu == 4) {
            printf("\nEncerrando o programa... Te vejo na próxima!\n");
        } else {
            printf("\nOpcão inválida. Tente novamente.\n");
        }
    }

    return 0;
}
