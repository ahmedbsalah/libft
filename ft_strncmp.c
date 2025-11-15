/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-sal <aben-sal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:11:11 by aben-sal          #+#    #+#             */
/*   Updated: 2025/11/09 13:20:21 by aben-sal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (i < n && s1[i] && (s1[i] == s2[i]))
		i++;
	if (i == n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
/* compares two strings up to n characters,
	returning the difference of the first non-matching bytes */
/* int main(void)
{
	const char *s1 = "ABC";
	const char *s2 = "ABD";
	const char *s3 = "ABC";
	const char *s4 = "A";
	const char *s5 = "\x80";
	const char *s6 = "A";

	printf("---- Testing your ft_strncmp ----\n");
	printf("Comparing \"%s\" and \"%s\" (n = 3): %d\n", s1, s2, ft_strncmp(s1,
			s2, 3));  // should be negative
	printf("Comparing \"%s\" and \"%s\" (n = 3): %d\n", s1, s3, ft_strncmp(s1,
			s3, 3));  // should be 0
	printf("Comparing \"%s\" and \"%s\" (n = 1): %d\n", s1, s4, ft_strncmp(s1,
			s4, 1));  // should be 0
	printf("Comparing \"%s\" and \"%s\" (n = 2): %d\n", s1, s4, ft_strncmp(s1,
			s4, 2));  // not 0
	printf("Comparing extended char \"%s\" and \"%s\" (n = 1): %d\n", s5, s6,
		ft_strncmp(s5, s6, 1)); // test with 0x80

	printf("\n---- Comparing with original strncmp ----\n");
	printf("Comparing \"%s\" and \"%s\" (n = 3): %d\n", s1, s2, strncmp(s1, s2,
			3));
	printf("Comparing \"%s\" and \"%s\" (n = 3): %d\n", s1, s3, strncmp(s1, s3,
			3));
	printf("Comparing \"%s\" and \"%s\" (n = 1): %d\n", s1, s4, strncmp(s1, s4,
			1));
	printf("Comparing \"%s\" and \"%s\" (n = 2): %d\n", s1, s4, strncmp(s1, s4,
			2));
	printf("Comparing extended char \"%s\" and \"%s\" (n = 1): %d\n", s5, s6,
		strncmp(s5, s6, 1));

	char c = '\x80';
	const char *s = "\x80";

	printf("Character value: %d\n", (unsigned char)c);
	printf("Character value if not casted: %d\n", c);
	printf("String first byte: %d\n", (unsigned char)s[0]);
	printf("String second byte (terminator): %d\n", (unsigned char)s[1]);

	return (0);
} */
