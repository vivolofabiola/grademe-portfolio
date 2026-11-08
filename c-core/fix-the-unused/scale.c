// scale must return the product of its two parameters.
// This file does not build yet: read the compiler message, then use factor.
int	scale(int value, int factor)
{

	if (value == 0 || factor == 0)
		return (0);

	if(value < 0 || factor < 0)
			value = value * factor;
		
	else
		value = value * factor;
	



	return (value);
}
