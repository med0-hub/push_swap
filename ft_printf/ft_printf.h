/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 11:10:00 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/14 11:10:00 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include "push_swap.h"

int	ft_printf_process(int fd, const char *format, int *i, va_list args);
int	ft_printf_conversion(int fd, char specifier, va_list args);
int	ft_putchar_fd(int fd, char c);
int	ft_putstr_fd(int fd, char *str);
int	ft_putnbr_fd(int fd, int n);

#endif
