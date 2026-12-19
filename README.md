
## От терминала до дисплея

В терминале отправляю `67676767`. Микроконтроллер принимает байты по UART1, выбирает цифры и рисует их на МТ-12864J. В [разборе проекта](https://github.com/dugdanovgalsan-ops/dugdanovgalsan-ops/tree/main/uart) показываю, как проверял приём одного байта и зачем понадобился кольцевой буфер.

| Работа на STM8 | Что внутри |
| --- | --- |
| [UART1 и графический дисплей](https://github.com/dugdanovgalsan-ops/dugdanovgalsan-ops/tree/main/uart) | Проверка связи в режиме петли, 9600 бод, вывод восьми цифр |
| [АЦП и ШИМ](https://github.com/dugdanovgalsan-ops/dugdanovgalsan-ops/tree/main/adc) | Как 10-разрядный код задаёт длительность импульса на TIM2 |
| [Внешнее прерывание](https://github.com/dugdanovgalsan-ops/dugdanovgalsan-ops/tree/main/irq) | Как найти вектор IRQ4 и проверить стек в отладчике |
| [Графика на МТ-12864J](https://github.com/dugdanovgalsan-ops/dugdanovgalsan-ops/tree/main/lcd) | Выбор кристалла, адресация страницы и отрисовка буквы «В» |

В каждой папке есть краткий разбор и ссылка на исходный отчёт. [Примеры на C и тесты](https://github.com/dugdanovgalsan-ops/dugdanovgalsan-ops/tree/main/examples) позволяют проверить обработку данных без платы.
