#pragma once

#include <string>
#include <set>
#include <map>
#include "Lawyer.h"
#include "Client.h"
#include "Service.h"

/**
 * @brief Класс Юридическое дело
 */
class LegalCase
{
private:
    /**
     * @brief Статический реестр занятых номеров дел
     */
    static std::set<int> existingCaseNumbers;

    /**
     * @brief Статический счетчик копий для каждого номера дела
     */
    static std::map<int, int> caseRefCount;

    /**
     * @brief Уникальный номер дела
     */
    int caseNumber;

    /**
     * @brief Содержание дела
     */
    std::string description;

    /**
     * @brief Адвокат, ведущий дело
     */
    Lawyer lawyer;

    /**
     * @brief Клиент по делу
     */
    Client client;

    /**
     * @brief Оказываемая юридическая услуга
     */
    Service service;

public:
    /**
     * @brief Конструктор по умолчанию
     */
    LegalCase();

    /**
     * @brief Конструктор с параметрами и проверкой уникальности номера дела
     * @param caseNumber Номер дела (должен быть больше нуля)
     * @param description Содержание дела
     * @param lawyer Адвокат, назначенный на дело
     * @param client Клиент, обратившийся по делу
     * @param service Оказываемая услуга
     */
    LegalCase(const int caseNumber,
        const std::string& description,
        const Lawyer& lawyer,
        const Client& client,
        const Service& service);

    /**
     * @brief Деструктор с освобождением номера дела из реестра
     */
    ~LegalCase();

    /**
     * @brief Конструктор копирования
     * @param other Копируемый объект
     */
    LegalCase(const LegalCase& other);

    /**
     * @brief Оператор присваивания копированием
     * @param other Присваиваемый объект
     * @return Ссылка на текущий объект
     */
    LegalCase& operator=(const LegalCase& other);

    /**
     * @brief Конструктор перемещения
     * @param other Перемещаемый объект
     */
    LegalCase(LegalCase&& other) noexcept;

    /**
     * @brief Оператор присваивания перемещением
     * @param other Перемещаемый объект
     * @return Ссылка на текущий объект
     */
    LegalCase& operator=(LegalCase&& other) noexcept;

    /**
     * @brief Получить номер дела
     * @return Номер дела
     */
    int GetCaseNumber() const;

    /**
     * @brief Установить новый уникальный номер дела
     * @param newCaseNumber Новый номер дела
     */
    void SetCaseNumber(const int newCaseNumber);

    /**
     * @brief Получить содержание дела
     * @return Константная ссылка на описание дела
     */
    const std::string& GetDescription() const;

    /**
     * @brief Установить содержание дела
     * @param description Новое описание дела
     */
    void SetDescription(const std::string& description);

    /**
     * @brief Получить адвоката по делу
     * @return Константная ссылка на объект адвоката
     */
    const Lawyer& GetLawyer() const;

    /**
     * @brief Назначить адвоката на дело
     * @param lawyer Объект адвоката
     */
    void SetLawyer(const Lawyer& lawyer);

    /**
     * @brief Получить клиента по делу
     * @return Константная ссылка на объект клиента
     */
    const Client& GetClient() const;

    /**
     * @brief Установить клиента по делу
     * @param client Объект клиента
     */
    void SetClient(const Client& client);

    /**
     * @brief Получить услугу по делу
     * @return Константная ссылка на объект услуги
     */
    const Service& GetService() const;

    /**
     * @brief Установить услугу по делу
     * @param service Объект услуги
     */
    void SetService(const Service& service);

    /**
     * @brief Проверить, существует ли дело с указанным номером
     * @param number Номер дела для проверки
     * @return true, если номер уже занят, иначе false
     */
    static bool IsCaseNumberExists(const int number);

    /**
     * @brief Очистить статический реестр занятых номеров дел
     */
    static void ResetRegistry();

    /**
     * @brief Получить полную информацию о деле
     * @return Строка с описанием дела
     */
    std::string ToString() const;

    /**
     * @brief Получить сводную информацию о деле
     * @return Краткая строка с описанием дела
     */
    std::string GetSummary() const;

    /**
     * @brief Оператор проверки равенства дел
     * @param other Дело для сравнения
     * @return true, если дела равны, иначе false
     */
    bool operator==(const LegalCase& other) const;

    /**
     * @brief Оператор проверки неравенства дел
     * @param other Дело для сравнения
     * @return true, если дела не равны, иначе false
     */
    bool operator!=(const LegalCase& other) const;
};