/***************************************************************
* File Name     : azhary_pointers.cpp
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
* Notes         : This implementation has also test cases implemented 
* Date          : 15.04.2026
* Author        : Mohamed El Azhary
* Version       : 1.0
****************************************************************/

/**************************Includes*****************************/
#include <iostream>
#include "azhary_pointers.h"

/***************************Macros******************************/

/**************************Typedefs*****************************/

/************************global-variables***********************/

/*********************functions-prototypes**********************/

/******************functions-implementations*********************/
