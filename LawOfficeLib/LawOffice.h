#pragma once

#include <string>
#include <vector>
#include "Lawyer.h"
#include "Client.h"
#include "Service.h"
#include "LegalCase.h"

/**
 * @brief Класс Адвокатская контора
 */
class LawOffice
{
private:
    /**
     * @brief Название адвокатской конторы
     */
    std::string name;

    /**
     * @brief Адрес адвокатской конторы
     */
    std::string address;

    /**
     * @brief Список предоставляемых услуг
     */
    std::vector<Service> services;

    /**
     * @brief Список адвокатов конторы
     */
    std::vector<Lawyer> lawyers;

    /**
     * @brief Список клиентов конторы
     */
    std::vector<Client> clients;

    /**
     * @brief Список заведенных дел
     */
    std::vector<LegalCase> cases;

    /**
     * @brief Счетчик для автоматического присвоения номера дела
     */
    int nextCaseNumber;

public:
    /**
     * @brief Конструктор по умолчанию
     */
    LawOffice();

    /**
     * @brief Конструктор с параметрами
     * @param name Название конторы
     * @param address Адрес конторы
     */
    LawOffice(const std::string& name, const std::string& address);

    /**
     * @brief Деструктор по умолчанию
     */
    ~LawOffice() = default;

    /**
     * @brief Конструктор копирования
     * @param other Копируемый объект
     */
    LawOffice(const LawOffice& other);

    /**
     * @brief Оператор присваивания копированием
     * @param other Присваиваемый объект
     * @return Ссылка на текущий объект
     */
    LawOffice& operator=(const LawOffice& other);

    /**
     * @brief Конструктор перемещения
     * @param other Перемещаемый объект
     */
    LawOffice(LawOffice&& other) noexcept;

    /**
     * @brief Оператор присваивания перемещением
     * @param other Перемещаемый объект
     * @return Ссылка на текущий объект
     */
    LawOffice& operator=(LawOffice&& other) noexcept;

    /**
     * @brief Получить название конторы
     * @return Константная ссылка на название конторы
     */
    const std::string& GetName() const;

    /**
     * @brief Установить название конторы
     * @param name Новое название конторы
     */
    void SetName(const std::string& name);

    /**
     * @brief Получить адрес конторы
     * @return Константная ссылка на адрес конторы
     */
    const std::string& GetAddress() const;

    /**
     * @brief Установить адрес конторы
     * @param address Новый адрес конторы
     */
    void SetAddress(const std::string& address);

    /**
     * @brief Добавить услугу в перечень услуг конторы
     * @param service Объект услуги
     */
    void AddService(const Service& service);

    /**
     * @brief Добавить адвоката в штат конторы
     * @param lawyer Объект адвоката
     */
    void AddLawyer(const Lawyer& lawyer);

    /**
     * @brief Добавить клиента в базу конторы
     * @param client Объект клиента
     */
    void AddClient(const Client& client);

    /**
     * @brief Завести новое дело в конторе
     * @param description Содержание дела
     * @param lawyer Адвокат (отмечается как занятый)
     * @param client Клиент
     * @param service Оказываемая услуга
     * @return Созданный объект дела
     */
    LegalCase OpenCase(const std::string& description,
        Lawyer& lawyer,
        const Client& client,
        const Service& service);

    /**
     * @brief Найти услугу по названию
     * @param serviceName Название услуги
     * @return Найденный объект услуги
     */
    Service FindServiceByName(const std::string& serviceName) const;

    /**
     * @brief Найти дело по его номеру
     * @param caseNumber Номер дела
     * @return Найденный объект дела
     */
    LegalCase FindCaseByNumber(const int caseNumber) const;

    /**
     * @brief Найти клиентов, обращавшихся за указанной услугой
     * @param serviceName Название услуги
     * @return Вектор клиентов по данной услуге
     */
    std::vector<Client> FindClientsByService(const std::string& serviceName) const;

    /**
     * @brief Найти свободных адвокатов по выбранной услуге
     * @param serviceName Название услуги
     * @return Вектор свободных адвокатов
     */
    std::vector<Lawyer> FindAvailableLawyersByService(const std::string& serviceName) const;

    /**
     * @brief Задание 1: Получить список предоставляемых услуг и их цену
     * @return Отформатированная строка со списком услуг
     */
    std::string GetServicesSummary() const;

    /**
     * @brief Задание 2: Получить список клиентов, обращавшихся за данной услугой
     * @param serviceName Название услуги
     * @return Отформатированная строка со списком клиентов
     */
    std::string GetClientsByServiceInfo(const std::string& serviceName) const;

    /**
     * @brief Задание 3: Получить список свободных адвокатов по выбранной услуге
     * @param serviceName Название услуги
     * @return Отформатированная строка со списком свободных адвокатов
     */
    std::string GetAvailableLawyersByServiceInfo(const std::string& serviceName) const;

    /**
     * @brief Задание 4: Получить содержание дела по его номеру
     * @param caseNumber Номер дела
     * @return Строка с описанием дела или сообщением, что дело не найдено
     */
    std::string GetCaseDescriptionInfo(const int caseNumber) const;

    /**
     * @brief Получить количество услуг в конторе
     * @return Количество услуг
     */
    size_t GetServiceCount() const;

    /**
     * @brief Получить количество адвокатов в конторе
     * @return Количество адвокатов
     */
    size_t GetLawyerCount() const;

    /**
     * @brief Получить количество клиентов в конторе
     * @return Количество клиентов
     */
    size_t GetClientCount() const;

    /**
     * @brief Получить количество дел в конторе
     * @return Количество дел
     */
    size_t GetCaseCount() const;
};