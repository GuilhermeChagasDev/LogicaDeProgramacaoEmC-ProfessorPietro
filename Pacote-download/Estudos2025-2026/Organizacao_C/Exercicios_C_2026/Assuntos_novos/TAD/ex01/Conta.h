typedef struct Conta Conta;

//CRIA A CONTA
Conta *criar_conta(char titular[], double saldo);

//LIBERA A CONTA
void liberar_conta(Conta *p);

//DEPOSITA VALOR
void depositar_valor(Conta *p, double valor_deposito);

//SACA VALOR
void sacar_valor(Conta *p, double valor_saque);

//CONSULTA SALDO
double consultar_saldo(Conta *p);