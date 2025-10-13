/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anikoyan <anikoyan@student.42yerevan.am>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 14:25:14 by anikoyan          #+#    #+#             */
/*   Updated: 2025/10/06 13:24:08 by anikoyan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_TPP
# define EASYFIND_TPP

template <typename T>
const int& easyfind(const T& scope, const int target)
{
  for (size_t i = 0; i < scope.size(); ++i)
  {
    if (scope[i] == target)
      return scope[i];
  }

  std::stringstream ss;
  ss << target;
  throw std::runtime_error(std::string("Cannot find element: ") + ss.str());
}

#endif
