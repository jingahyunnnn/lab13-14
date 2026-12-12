#include "eBook.h"
#include <memory>
#include <vector>

int main()
{
    using namespace jingahyun2693303;
    //-slicing problem
    //클래스3 객체를 원하는 값으로 초기화하여 선언한 후 print함수 호출
    //클래스1 객체를 클래스3 객체로 초기화하여 선언한 후 print함수 호출
    eBook e{"Programming", 1, 30000, 80}; e.print();
    book b{e}; b.print();
    std::cout << std::endl;

    //-slicing problem defeated (pointer)
    //클래스3 객체를 가리키는 포인터변수 선언한 후 print함수 호출
    //클래스1을 가리키는 포인터변수를 선언, 클래스3 객체를 가리키는 포인터변수를 할당 후 print함수 호출
    eBook* ePtr{&e}; ePtr->print();
    book* bPtr{ePtr}; bPtr->print();
    std::cout << std::endl;

    //-slicing problem defeated (dynamic)
    //클래스1을 가리키는 포인터변수를 선언, 클래스3으로 동적할당, print함수 호출, 
    // 동적할당 해제
    book* dbPtr{ new eBook{"Engineering", 2, 20000, 90} }; dbPtr->print();//dynamicbookPtr
    std::cout << std::endl;

    //-slicing problem defeated (smart pointer)
    //스마트포인터로도 테스트
    std::unique_ptr<book> up{std::make_unique<eBook>("C++", 3, 30000, 70)}; up->print();
    std::cout << std::endl;

    //std::vector로도 테스트
    //클래스1 객체형 std::vector를 선언하고 첫번째에는 클래스1형, 
    //두번째에는 클래스3형을 넣어준 후 각각 print함수 호출
    //포인터변수, 동적할당, 스마트포인터
    std::vector<book*> v1;
    v1.push_back(ePtr);
    v1.push_back(bPtr); 
    v1.push_back(dbPtr); 
    for (const auto& vi : v1) vi->print();
    std::cout << std::endl;
    delete dbPtr;

    std::vector<std::unique_ptr<book>> v2;
    v2.push_back(std::move(up));//move!
    for (const auto& vi : v2) vi->print();

    return 0;
}
// 1. 본인이름학번의 네임스페이스
// -본인이름학번 네임스페이스 예: 이름이 김프로이고 학번이 3727500일 경우 KimPro3727500
// using 지시자는 cpp파일에서는 영역 { block } 안에서 사용, 헤더파일엔 using 지시자는 사용하지 않고 네임스페이스 지정자를 사용합니다.
// -using 지시자 예: { using namespace std; cout << "Enter your id: "; }
// -네임스페이스 지정자 예: std::cout << "Enter your id: ";

// 2. 클래스1.h: 지난 실습에서 만든 클래스에 다음을 추가
// -print함수를 가상으로 
// -가상소멸자

