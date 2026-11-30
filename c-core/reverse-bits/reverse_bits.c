unsigned char reverse_bits(unsigned char byte)
{
	(void)byte;
	int i = 8;
	unsigned char reverse;

	while((i--) != 0)
	{
		reverse = reverse << 1 | (byte & 1);
		byte >>= 1;
			}
		return reverse;
	return (0);
}
