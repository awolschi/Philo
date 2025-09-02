/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: awolschi <awolschi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 19:48:03 by awolschi          #+#    #+#             */
/*   Updated: 2025/08/20 19:51:43 by awolschi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILOSOPHER_H
#define PHILOSOPHER_H

#include <unistd.h>
#include <stdlib.h>

typedef struct s_args
{
    int nbr_philos;
    long time_to_die;
    long time_to_eat;
    long time_to_sleep;
    int must_eat;
}   t_args;

typedef struct s_philo
{
    int id;
    long    last_meal;
    int meals_eaten;
    left fork?;
    right fork?;
}   t_philo;

#endif