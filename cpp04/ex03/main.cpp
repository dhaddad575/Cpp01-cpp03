#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"
#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include <iostream>

static void testSubject()
{
    std::cout << "\n--- Subject example ---" << std::endl;

    IMateriaSource* src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());

    ICharacter* me = new Character("me");
    ICharacter* bob = new Character("bob");

    me->equip(src->createMateria("ice"));
    me->equip(src->createMateria("cure"));

    me->use(0, *bob);
    me->use(1, *bob);

    delete bob;
    delete me;
    delete src;
}

static void testInventory()
{
    std::cout << "\n--- Inventory limits ---" << std::endl;

    Character me("me");
    Character bob("bob");

    AMateria* first = new Ice();

    me.equip(first);
    me.equip(first); // No debe guardar dos veces el mismo puntero.
    me.equip(new Cure());
    me.equip(new Ice());
    me.equip(new Cure());

    AMateria* extra = new Ice();
    me.equip(extra); // Inventario lleno: no se acepta.
    delete extra;

    for (int i = 0; i < 4; i++)
        me.use(i, bob);

    // Estas operaciones no deben hacer nada.
    me.equip(0);
    me.use(-1, bob);
    me.use(4, bob);
    me.unequip(-1);
    me.unequip(4);

    std::cout << "\n--- Unequip and equip again ---" << std::endl;

    me.unequip(0);
    me.use(0, bob); // Posición vacía: no muestra nada.

    delete first; // La materia desequipada sigue siendo responsabilidad nuestra.

    me.equip(new Cure());
    me.use(0, bob);
}

static void testCharacterCopies()
{
    std::cout << "\n--- Character deep copies ---" << std::endl;

    Character bob("bob");
    Character assigned("assigned");

    assigned.equip(new Cure());

    {
        Character original("original");
        original.equip(new Ice());
        original.equip(new Cure());

        Character copy(original);
        assigned = original;

        // Eliminamos una materia de la copia.
        // Primero conservamos su dirección con una función de prueba:
        // aquí basta destruir la copia al terminar este ámbito.

        std::cout << "Copy name: " << copy.getName() << std::endl;
        copy.use(0, bob);
        copy.use(1, bob);

        std::cout << "Original remains usable:" << std::endl;
        original.use(0, bob);
        original.use(1, bob);
    }

    // original y copy ya se han destruido.
    std::cout << "Assigned name: " << assigned.getName() << std::endl;
    assigned.use(0, bob);
    assigned.use(1, bob);
}

static void testMateriaSource()
{
    std::cout << "\n--- MateriaSource deep copies ---" << std::endl;

    MateriaSource assigned;
    assigned.learnMateria(new Cure());

    {
        MateriaSource original;
        original.learnMateria(new Ice());
        original.learnMateria(new Cure());

        MateriaSource copy(original);
        assigned = original;

        AMateria* materia = copy.createMateria("ice");
        Character bob("bob");

        if (materia != 0)
        {
            materia->use(bob);
            delete materia;
        }
    }

    // La fuente original ya no existe.
    Character bob("bob");
    AMateria* ice = assigned.createMateria("ice");
    AMateria* cure = assigned.createMateria("cure");

    if (ice != 0)
        ice->use(bob);
    if (cure != 0)
        cure->use(bob);

    delete ice;
    delete cure;

    std::cout << "Unknown type returns null: "
              << (assigned.createMateria("fire") == 0) << std::endl;

    // Ya tiene dos modelos: estos completan las cuatro posiciones.
    assigned.learnMateria(new Ice());
    assigned.learnMateria(new Cure());

    AMateria* extra = new Ice();
    assigned.learnMateria(extra); // Fuente llena: no lo acepta.
    delete extra;

    assigned.learnMateria(0);
}

int main()
{
    testSubject();
    testInventory();
    testCharacterCopies();
    testMateriaSource();
    return 0;
}
