/* Capítulo 13. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*
 * descartar(valor, t): borra nodo con clave == valor en árbol t
 * No se implementa mediante splay. Lo que se borra no se volverá a emplear.
 */
arbol descartar(tipoclave valor, arbol t)
{
    arbol *p = &t;
    arbol temp;
    while (*p != NULL && (*p)->clave != valor)
    {  //descenso iterativo
        if ((*p)->clave < valor)
            p = &((*p)->right);
        else
            p = &((*p)->left);
    }
    if (*p != NULL)
    { /* (*p)->clave == valor. Encontró el nodo para descartar */
        temp = *p;
        /* Uno o dos hijos? */
        if ((*p)->left == NULL)
            *p = (*p)->right;
        else if ((*p)->right == NULL)
            *p = (*p)->left;
        else /* si tiene dos hijos */
            *p = join((*p)->left, (*p)->right);
        LiberaNodo(temp);
    }
    else /* No lo encontró */
        Error(0, valor);
    return (t);
}

//join (l, r): Retorna el árbol formado por la combinación del árbol "l", y del árbol "r".
//Se asume que cualquier item en "l" tiene valores menores que cualquier item en "r".
static arbol join(arbol l, arbol r)
{
    arbol t;
    arbol *p = &t;
    while (l != NULL && r != NULL)
    {
        *p = l;
        l = l->right;
        (*p)->right = r;
        p = &(r->left);
        r = r->left;
    }
    if (l == NULL)
        *p = r;

    else /* (r == NULL) */
        *p = l;
    return t;
}

static arbol lrot(arbol t)
{
    arbol temp = t->right;
    t->right = temp->left;
    temp->left = t;
    return (temp);
}
static arbol rrot(arbol t)
{
    arbol temp = t->left;
    t->left = temp->right;
    temp->right = t;
    return (temp);
}
static void Error(int error, tipoclave valor)
{
    if (error == 1)
        printf("Error: Intenta insertar clave=%d existente!\n", valor);
    else if (error == 0)
        printf("Error: Intenta descartar clave=%d inexistente!\n", valor);
    else if (error == 2)
        printf("Error: Busca clave=%d en árbol vacío!\n", valor);
}
static nodo *CreaNodo(tipoclave valor)
{
    arbol p;
    p = (arbol)calloc(1, sizeof(nodo));
    //p->nombre=(char*) NULL;
    p->clave = valor;
    p->left = NULL;
    p->right = NULL;
    return p;
}

static void LiberaNodo(arbol p)
{
    //if (p->nombre != (char *)NULL) free(p->nombre);//libera string
    free(p);
}

int AlturaArbol(arbol t)
{
    if (t == NULL)
        return 0;
    else
        return 1 + max(AlturaArbol(t->left), AlturaArbol(t->right));
}
int ContarNodos(arbol t)
{

    if (t == NULL)
        return 0;
    else
        return 1 + ContarNodos(t->left) + ContarNodos(t->right);
}
arbol BorraArbol(arbol t)
{
    if (t != NULL)
    {
        t->left = BorraArbol(t->left);
        t->right = BorraArbol(t->right);
        LiberaNodo(t);
    }
    return NULL;
}
/* end of splay.c */
