typedef struct
{
    char nombre[20];
    int id;
    
}Materia;

typedef struct{
    float calificacion;
    Materia materia;
}Calificacion;

typedef struct{
    char nombre[20];
    int id;
    int numMat;
    Calificacion calificaciones[5];
    int activo;
}Estudiante;

void leerCadena(char *cadena, int n);
float leerFlotanteRango(float inicio, float fin);
int leerIntegerRango(int inicio, int fin);
int menu();
void registrarEstudiante();
void mostrarEstudiantes();
void guardarEstudiante(Estudiante *estudiante);
int leerEstudiantes(Estudiante *estudiantes);
int getEstudianteById(Estudiante *estudiante, int id);
void agregarMateriasEstudiante(int id);
void actualizarEstudiante(Estudiante *estudiante, int posicion);
void registrarMateria();
void mostrarMaterias(Materia *materias);
void guardarMateria(Materia *materia);
int leerMaterias(Materia *materias);
void calificarMateriasEstudiante(int id);

