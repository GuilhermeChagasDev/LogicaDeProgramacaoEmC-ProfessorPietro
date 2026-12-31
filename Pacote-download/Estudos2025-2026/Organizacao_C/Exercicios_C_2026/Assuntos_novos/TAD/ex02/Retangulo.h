typedef struct Retangulo Retangulo;

//CRIA UM RETANGULO
Retangulo *criar_retangulo(float base, float altura);

//LIBERA RETANGULO
void liberar_retangulo(Retangulo *p);

//ALTERA BASE E ALTURA
void alterar_base_e_altura(Retangulo *p, float base, float altura);

//CONSULTA A BASE E A ALTURA
void consultar_base_e_altura(Retangulo *p, float *base, float *altura);

//CALCULA A AREA
float calcular_area(Retangulo *p);

//CALCULA O PERIMETRO
float calcular_perimetro(Retangulo *p);