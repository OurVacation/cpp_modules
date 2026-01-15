/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taewonki <taewonki@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 14:04:38 by taewonki          #+#    #+#             */
/*   Updated: 2026/01/14 14:06:00 by taewonki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main() {
    std::cout << "\n\033[32m=== 1. 생성자 테스트 (Constructors) ===\033[0m" << std::endl;
    // 일반 생성자 호출
    ClapTrap a("Alice");
    ClapTrap b("Bob");

    std::cout << "\n\033[32m=== 2. 기본 전투 테스트 (Attack & Take Damage) ===\033[0m" << std::endl;
    // Alice가 Bob을 공격 (기본 공격력 0)
    a.attack("Bob");
    // Bob이 데미지 5를 입음
    b.takeDamage(5);

    std::cout << "\n\033[32m=== 3. 수리 테스트 (Repair) ===\033[0m" << std::endl;
    // Bob이 체력 3을 회복 (HP: 5 -> 8, EP: 10 -> 9)
    b.beRepaired(3);
    // Bob이 한 번 더 회복 (HP: 8 -> 10, EP: 9 -> 8)
    b.beRepaired(2);

    std::cout << "\n\033[32m=== 4. 에너지 고갈 테스트 (Energy Depletion) ===\033[0m" << std::endl;
    ClapTrap c("Spammer");
    // 초기 EP는 10. 공격을 10번 해서 에너지를 0으로 만듦
    for (int i = 0; i < 10; i++)
        c.attack("Dummy");

    std::cout << "--- 에너지 0 상태에서 행동 시도 ---" << std::endl;
    c.attack("Dummy");   // 실패해야 함
    c.beRepaired(10);    // 실패해야 함

    std::cout << "\n\033[32m=== 5. 사망 테스트 (Death) ===\033[0m" << std::endl;
    ClapTrap d("Victim");
    d.takeDamage(999); // HP가 0이 됨

    std::cout << "--- 사망(HP 0) 상태에서 행동 시도 ---" << std::endl;
    d.attack("Killer");  // 실패해야 함
    d.beRepaired(10);    // 실패해야 함

    std::cout << "\n\033[32m=== 6. Canonical Form 테스트 (Copy & Assign) ===\033[0m" << std::endl;
    // 복사 생성자 테스트
    std::cout << "[Copy Constructor Test]" << std::endl;
    ClapTrap e(a); // Alice를 복사한 e 생성

    // 대입 연산자 테스트
    std::cout << "[Assignment Operator Test]" << std::endl;
    ClapTrap f("Frank");
    f = b; // Bob(HP:10)의 상태를 Frank에게 덮어씌움

    std::cout << "\n\033[32m=== 7. 소멸자 순서 확인 (Destructors) ===\033[0m" << std::endl;
    // 스택에 쌓인 역순으로 소멸되어야 함 (f -> e -> d -> c -> b -> a)
    return 0;
}
