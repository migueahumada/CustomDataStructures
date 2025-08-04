#pragma once
#include <string>
#include <iostream>

using String = std::string;

/* Componentes:
*		- Interfaz "Product" para implementar método en común.
*		- Clases concretas de los productos, "AlphaProduct" y "BetaProduct"
*		- El "Creator", usa el Factory method para crear productos abstractos.
*		- El creador concreto que realmente crea los productos concretos.
*/

/*
* Interfaz abstarcta para crear productos con un método puramente virtual.
*/
class Product {
public:
	Product() = default;
	virtual ~Product() = default;

	virtual String Operation() const = 0;
		
};

/*
* - Clases concretas que implementan la interfaz de Product.
* - Sobrescriben la implemntación de la función virtual.
*/
class AlphaProduct : public Product
{
public:
	AlphaProduct() = default;
	virtual ~AlphaProduct() = default;

	String Operation() const override
	{
		return "AlphaProduct has done operation.";
	}
};

class BetaProduct : public Product
{
public:
	BetaProduct() = default;
	virtual ~BetaProduct() = default;

	String Operation() const override
	{
		return "BetaProduct has done operation.";
	}
};

/*
* - El creador o la fábrica que usa un método abstracto para
*   realizar alguna operacion.
*/
class Creator
{
public:
	Creator() = default;
	virtual ~Creator() = default;

	virtual Product* FactoryMethod() const = 0;

	String SomeOperation() const
	{
		Product* product = this->FactoryMethod();
		
		String result = "The Factory class says: " + product->Operation();
		
		delete product;
		
		return result;
	}
};


/*
* - Clases concretas para que la fábrica pueda crear los productos
*/
class AlphaCreator : public Creator
{
public:
	AlphaCreator() = default;
	virtual ~AlphaCreator() = default;

	Product* FactoryMethod() const override
	{
		return new AlphaProduct();
	}
};

class BetaCreator : public Creator
{
public:
	BetaCreator() = default;
	virtual ~BetaCreator() = default;

	Product* FactoryMethod() const override
	{
		return new BetaProduct();
	}
};

/*
* Una clase para simular el cliente que toma un creador y dependiendo del creador
* llama a la fábrica del producto y obtenemos su producto. Al cliente no distingue 
*	entre quién crea que, solamente quiere obtener el producto. Podemos pasarle 
*	diferentes creadores de producto, no importa solo quiere el producto.
*/
class Client
{
public:
	explicit Client(Creator& creator)
		: refCreator(creator){}
	~Client() = default;

	void GetProduct(){
		std::cout << "Llamando a la fábrica desde Client: " + refCreator.SomeOperation() << std::endl;
	}

private:
	Creator& refCreator;
};


/*
* 	BetaCreator betaCreator;

		Client client(betaCreator);

		client.GetProduct();
*
*/




