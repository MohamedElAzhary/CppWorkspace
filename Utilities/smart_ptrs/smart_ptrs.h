/***************************************************************
* File Name     : azhary_pointers.h
* Description   : Implementation of my own smart pointers
*
*  This implementation covers the following :-
* 1- Unique pointers that allows for exclusive ownership of
* object by a single unique pointer and ensures binding the 
* lifetime of the object to the lifetime of this unique pointer.
*
* 2- Shared pointers that allows shared ownership of the object, 
* and whenever a shared pointer lifetime ends, a reference counter, 
* decreases, until reaches zero and the object memory gets freed.
*
* 3 - Weak pointers that takes no ownership of the object as it 
* does not affect the reference counter, but can be used as an 
* observer for the object and can be used to solve issues related 
* to circular dependency between shared pointers.
*
* Inheritance Architecture:
* Weak Pointer -> Shared Pointer -> Unique Pointer
* 1- Weak Pointer class implemented as a wrapper around C pointers
* 2- Shared Pointer class implemented as a child of the weak pointer
* 3- Unique Pointer class implemented as a child of the Shared Pointer
*
* Implementation Specifics:
* 1- Weak pointer is a class with a template specialization that has 
* only a pointer to template data variable.
* 
* 2- Weak pointer has no ownership and shall not affect object lifetime
* hence weak pointer has no explicit constructor nor destructor nor move but only
* assign and copy constructors.
* 
* 3- Shared Pointer inherits weak pointer, shared pointer has a constructor 
* this constructor, increments a static class variable "reference counter"
* and a destructor that decrements the reference counter, if the counter
* reaches zero, the memory pointed at using the pointer gets freed/deleted.
*  
* 
* Implementation Overrides and Diffreneces:
* 1- Shared Pointer inherits from the weak pointer the pointer member only.
* 2- 
*
* Notes         : This implementation has also test cases implemented 
* Date          : 15.04.2026
* Author        : Mohamed El Azhary
* Version       : 1.0
****************************************************************/
#ifndef AZHARY_POINTERS
#define AZHARY_POINTERS

/**************************Includes*****************************/

/***************************Macros******************************/

/**************************Typedefs*****************************/
class azhary_weak_pointer
{

};

/************************global-variables***********************/

/*********************functions-prototypes**********************/

/******************functions-implementations*********************/

#endif // End of #ifndef AZHARY_POINTERS