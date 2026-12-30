#include <list>
#include <unordered_map>
#include <string>
#include <ctime>

const time_t DAY_IN_SECONDS = 60 * 60 * 24;

enum BookCopyStatus
{
    Available,
    Borrorwed,
    Lost    
};

class Member;
class Book;


class Library
{
public:

private:
    std::unordered_map<std::string, Member> m_member_list;
    std::unordered_map<std::string, Book> m_book_list;
};

class Book
{
public:

private:
    std::string m_title;
    std::string m_author;
    std::string m_ISBN;
    std::list<BookCopy> m_copies_list;
};

class BookCopy
{
public:

private:
    size_t m_copy_ID;
    BookCopyStatus m_status;
};

class Member
{
public:

private:
    std::string m_name;
    std::string m_Member_ID;
    std::list<std::pair<BookCopy, std::time_t> > m_borrowed_list;
};

class PrimiumMember : public Member
{
public:

private:
    const int num_available_loans = 10;
    const float fine_per_day = 0.5;
    const time_t max_loan_time = 30 * DAY_IN_SECONDS;
};

class StudentMember : public Member
{
public:

private:
    const int num_available_loans = 3;
    const float fine_per_day = 1;
    const time_t max_loan_time = 14 * DAY_IN_SECONDS;
};