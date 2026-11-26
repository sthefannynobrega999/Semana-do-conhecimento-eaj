#include<iostream>
#include <string>
#include <cstdlib>
using namespace std;

int main() {

	string nome; 
	 
	int l = 0, c = 0, tabela[2][3] , tentativa = 3, pergunta = 0, pl = 0, pc = 0;
	
	char movimento, resposta, op;
	
	bool acerto =  true;
    do{
            system("clear");
            
        	cout<<"\n\tSemana do conhecimento";
        
        	cout<<"\n\n\tDigite seu nome: ";
        	getline(cin,nome);
        
        	cout<<"\n\tBem-vindo ao procure o tesouro, "<<nome<<"!";
        
            cout<<"\n\n\tREGRAS:\n\t-O numero '5' indica a sua posicao na tabela;\n\t-ficara '1' quando voce acertar a pergunta;\n\t-Para avancar uma casa, eh necessario responder a pergunta, caso errar perdera 1 tentaiva ou se acabar as tentativas, perdera o jogo;\n\t-voce pode avancar para direita ou para baixo;";
        	
        	cout<<"\n\n\tAo longo da jornada, haverao:\n\t-Perguntas\n\t- 3 tentativas no total(para as perguntas no geral)\n\t-Seu objetivo eh encontrar  o tesouro";
        	cout<<"\n\n\t\tAperte ENTER para comecar: ";
        	cin.get();
        	
            cout<<"\n\n\tOBSERVACAO: so serao aceito movimentos validos\n";
        	for(l=0; l<2; l++) {
        	    
        		for(c=0; c<3; c++) {
        		    
        			tabela[l][c]=0;
        			
        		}
        		
        	}
        
        	tabela[0][0]=5;
        	
        	cout<<"\n\n\testa eh a tabela:\n\n";
        	
        	for(l=0; l<2; l++) {
        	    
        		for(c=0; c<3; c++) {
        		    
        			cout<<"\t"<<tabela[l][c];
        			
        		}
        		
        		cout<<"\n";
        		
        	}
        	
        	do{
        	    
        	    cout<<"\n\n\tEscolha seu movimento( d - direita, b - baixo): ";
        	    cin>>movimento;
        	    
        	    while( movimento != 'b' && movimento != 'd' ){
        	        
        	        cout<<"\n\n\t\t Opcao invalida!\n\ttente um movimento existente: ";
        	        cin>>movimento;
        	        
        	    }
        	    
        	    switch (movimento){
        	        
        	        case 'b':
        	            
        	            if( pl == 1){
        	                
        	                while( movimento != 'd'){
        	                
        	                     cout<<"\n\n\tImpossivel ir para baixo, voce esta na ultima linha. Escolha outro movimento: ";
        	                     cin>>movimento;
        	                     
        	                     if( movimento == 'd'){
        	                        
        	                         cout<<"\n\n\t\t Boa, escolheu um movimento valido!\n\t\tVamos para o segundo passo\n";
        	                         
        	                         break;
        	                         
        	                     }
        	                   
        	                }
        	            }
        	            
        	       break;
        	       
        	       case 'd':
        	           
        	           if( pl == 0 && pc == 2){
        	               
        	                while( movimento != 'b'){
        	                
        	                     cout<<"\n\tImpossivel ir para direita, voce esta na ultima coluna.\n\tEscolha outro movimento: ";
        	                     cin>>movimento;
        	                     
        	                     if( movimento == 'b'){
        	                        
        	                         cout<<"\n\n\t\tBoa, escolheu um movimento valido!\n\n\t\tVamos para o segundo passo\n";
        	                         
        	                         break;
        	                         
        	                     }
        	                   
        	                }
        	               
        	           }
        	                
        	       break;
        	       
        	                
        	    }
        	    
        	    
        	    pergunta ++;
        	    
        	    cout<<"\n\t\tPara validar o movimento, responda a seguinte pergunta\n";
        	        
        	        switch(pergunta){
        	            
        	            case 1:
        	                
        	                cout<<"\n\tQuem descobriu o Brasil?";
        			    	cout<<"\n\ta) Sthefanny Alvares Cabral \n\tb) Isabele Alvares Cabral\n\tc) Pedro Alvares Cabral\n\td) Paulo Alvares Cabral\n\tResposta:";
        				    cin>>resposta;
        				    
        				    if( resposta == 'c'){
        				        
        				        cout<<"\n\n\tVoce acertou, avancou uma casa!\n";
        				        acerto=true;
        				        
        				    }
        				    else{
        				        
        				        acerto=false;
        				        
        				        tentativa--;
        				    
        				    }
        				    
        				break;
        				
        				case 2:
        				
        			    	cout<<"\n\tQual eh o tipo de sujeito da frase 'Sthefanny e Isabele gostam de programar'?";
        
        			    	cout<<"\n\ta) simples\n\tb) Composto\n\tc) indeterminado\n\td) inexistente\n\t\tResposta:";
        			    	cin>>resposta;
        			    	
        			    	if(resposta == 'b'){
        			    	    
        			    	    cout<<"\n\n\tVoce acertou, avancou uma casa!\n";
        			    	    
        				        acerto=true;
        			    	    
        			    	}
        			    	else{
        			    	    
        			    	    acerto = false;
        			    	    
        			    	    tentativa -- ;
        			    	    
        			    	}
                        
                        break;
                        
                        case 3:
                        
                            cout<<"\n\tQual eh o log de 2(aproximadamente):";
                            
        			    	cout<<"\n\ta) 0,234\n\tb) 1,225\n\tc) 0,301\n\td) 0,402\n\tResposta: ";
        				    cin>>resposta;
        					
        					if(resposta == 'c'){
        					    
        					    cout<<"\n\n\tVoce acertou, avancou uma casa!\n";
        					    
        					    acerto=true;
        					    
        					}
        					else{
        					    
        					    acerto = false;
        			    	    
        			    	    tentativa -- ;
        					    
        					}
        				break;
        				
        				case 4:
        				
        				    cout<<"\n\tAtualmente, quantos elementos químicos a tabela periódica possui?";
        				    
        			    	cout<<"\n\ta) 113\n\tb) 109\n\tc) 108\n\td) 118\n\te) 92\n\tResposta: ";
        			    	cin>>resposta;
        				    
        				    if(resposta=='d'){
        				        
        				        cout<<"\n\n\tVoce acertou, avancou uma casa!\n";
        					    
        					    acerto=true;
        				        
        				    }
        				    else{ 
        				        
        				        acerto = false;
        			    	    
        			    	    tentativa -- ;
        				        
        	                 }
        	           break;
        	           
        	           case 5:
        	           
        	                cout<<"\n\tQuais é a menor classificacao do carboidrato?";
        		        	cout<<"\n\ta) Polissacarideo\n\tb) Dissacarideo\n\tc) ologossacarideo \n\td) Monossacarideo\n\tResposta: ";
        		        	cin>>resposta;
        		        	
        		        	if(resposta=='d'){
        				        
        				        cout<<"\n\n\tVoce acertou, avancou uma casa!\n";
        					    
        					    acerto=true;
        				        
        				    }
        				    else{ 
        				        
        				        acerto = false;
        			    	    
        			    	    tentativa -- ;
        				        
        	                 }
        	                 
        	            break;
        	            
        	            case 6: 
        	            
        	                cout<<"\n\tQuem foi a primeira mulher a ganhar um premio Nobel na historia?";
        	                cout<<"\n\ta) Irene Joliot-Curie\n\tb) Maria Curie\n\tc) pierre Curie\n\td) Marie Curie\n\tResposta: ";
        	                
        	                if(resposta=='d'){
        				        
        				        cout<<"\n\n\tVoce acertou a pergunta !!";
        					    
        					    acerto=true;
        				        
        				    }
        				    else{ 
        				        
        				        acerto = false;
        			    	    
        			    	    tentativa -- ;
        				        
        	                 }
        	                
        	            break;
        	        
        	        }
        	    if(acerto==true){
        	        
        	        cout<<"\n\tVoce avancou uma casa para "<<movimento<<".\n\n\t\tEssa eh sua tabela:";
        	        
        		    cout<<"\n\n";
        	        
        		    switch(movimento) {
        		      
        				case 'd':
        				     
        				     tabela[pl][pc]=1;
        				      
        				     tabela[pl][pc+1]=5;
        		
        					 for(l=0; l<2; l++) {
        					    
        					    for(c=0; c<3; c++) {
        						    
        							cout<<"\t"<<tabela[l][c];
        							
        						}
        							
        					    cout<<"\n";
        						
        				    }
        				
        			    break;
        				
        			    case 'b':
        				    
        				    tabela[pl][pc]=1;
        				    
        				    tabela[pl+1][pc]=5;
        					
        				    for(l=0; l<2; l++) {
        					    
        					    for(c=0; c<3; c++) {
        						    
        						   	cout<<"\t"<<tabela[l][c];
        							
        					    }
        						
        					    cout<<"\n";
        					    	
        				    }
        				    
        			    break;
        				
        		    } 
        	        
        		    if( movimento == 'b'){
        	        
        	            pl= pl+1;
        	            
        	        } 
        	        
        	        else{
        	        
        	            pc=pc+1;
        	        
        	        }
        	        
        	        if( pc == 3 && pl == 0 ){
        	        
            	        pl = 1;
            	        
        	        }
        	        
        	        if( pl == 1 && pc == 2){
        	        
        	           cout<<"\n\n\t\tParabens, voce encontrou o tesouro!\n";
        	           
        	           cout<<"\n\n\tSua rescompensa eh... (ENTER) ";
        	           cin.ignore(20, '\n');
        	           cin.get();
        	           cout<<"\n\tAURA INFINITAAAAAA, 1000 ANOS DE VIDA + UMA CASA E UM GATO =>\n";
        	           
        	           cout<<"\n\n\n\t voce que jogar outra vez ( s - sim ou n - nao)?\n\tResposta: ";
        	           cin>>op;
        	            
        	           while( op != 's' && op != 'n' ){
        	                
        	                cout<<"\n\n\t\ttopcao invalida!\n\ttente de novo: ";
        	                cin>>op;
        	                
        	            }
        	           
        	        
        	        }
        	        else {
        	            
        	            cout<<"\n\n\t\t Voce acertou a pergunta! Escolha o proximo movimento!\n";
        	            
        	        }
        
        	  }
        	  
        	  else{
        	      
        	        cout<<"\n\tVoce tem: "<<tentativa<<" tentativas!\n";
        	        
        	        if(tentativa > 0){
        	            
        	            cout<<"\n\n\t\tResposta incorreta! Tente novamente.\n";
        	            
        	        }
        	        else{
        	            
        	            cout<<"\n\t\tVOCE PERDEU O JOGO!";
        	            
        	            cout<<"\n\n\tBoa sorte na proxima!";
        	            
        	            cout<<"\n\n\tvoce que tentar novamente ( s - sim ou n - nao )?\n\tResposta: ";
        	            cin>>op;

        	            while( op != 's' && op != 'n' ){
        	                
        	                cout<<"\n\n\t\topcao invalida!\n\ttente de novo: ";
        	                cin>>op;
        	                
        	            }
        	            
        	        }
        	      
        	  }
        	  
            }while( tentativa > 0 && ( pc != 2 || pl != 1 ));
            
            if( op == 's' ){
                
                cout<<"\n\n\tO jogo esta reiniciando... (ENTER) ";
                cin.ignore(20,'\n');
                cin.get();
                
                tentativa=3;
                
                pergunta=0;
                
                pl=0;
                
                pc=0;
                
            }
            if ( op == 'n'){
                
               cout<<"\n\tObrigado por jogar, foi um prazer te ter aqui:) ";
                
            }
            
    }while( op == 's' );
    
}



