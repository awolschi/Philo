/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: awolschi <awolschi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 18:46:54 by awolschi          #+#    #+#             */
/*   Updated: 2025/08/27 19:37:44 by awolschi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int validate_args(int argc, char **argv, t_args *args)
{
    if (argc < 5 || argc > 6)
        return (1);
    args->nbr_philos = ft_atoi(argv[1]);
    args->time_to_die = ft_atoi(argv[2]);
    args->time_to_eat = ft_atoi(argv[3]);
    args->time_to_sleep = ft_atoi(argv[4]);

    if (args->nbr_philos < 1 || args->nbr_philos > 200)
        return (1);
    if ()
}