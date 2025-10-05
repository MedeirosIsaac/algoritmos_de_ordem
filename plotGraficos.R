library(ggplot2)
library(readr)
library(dplyr)
library(DT)

setwd("~/Documentos/2025.2/EdbI/algoritmos_ordem/")

dados <- read_csv("dados.csv")

datatable(dados)

head(dados)
str(dados)


dados <- dados %>%
  mutate(
    tipo_vetor_corrigido = case_when(
      tipo_vetor == "aleatorio" ~ "Aleatório",
      tipo_vetor == "quase_ordenado" ~ "Quase Ordenado",
      tipo_vetor == "inversamente_ordenado" ~ "Inversamente Ordenado",
      TRUE ~ tipo_vetor
    ),
    tipo_vetor_corrigido = factor(tipo_vetor_corrigido, 
                                  levels = c("Aleatório", "Quase Ordenado", "Inversamente Ordenado"))
  )

# Gráfico de comparações com escala logarítmica no eixo Y
ggplot(dados, aes(x = tamanho, y = comparacoes, color = algoritmo, group = algoritmo)) +
  geom_line(size = 0.6, alpha = 0.8) +
  geom_point(size = 1.2, alpha = 0.7) +
  facet_wrap(~ tipo_vetor_corrigido, ncol = 1) +
  scale_x_continuous(
    breaks = c(100, 500, 1000, 2500, 5000, 7500, 10000, 15000, 20000, 25000),
    labels = scales::comma,
    name = "Tamanho do Vetor"
  ) +
  scale_y_log10(
    labels = scales::comma,
    breaks = 10^(0:8), 
    name = "Número de Comparações(log 10)"
  ) +
  scale_color_brewer(palette = "Dark2") +
  labs(
    title = "Comparações entre Algoritmos",
    subtitle = "Visualização da complexidade assintótica",
    color = "Algoritmo"
  ) +
  theme_minimal() +
  theme(
    legend.position = "bottom",
    axis.text.x = element_text(angle = 45, hjust = 1, size = 8),
    plot.title = element_text(face = "bold", size = 14),
    strip.text = element_text(face = "bold", size = 10),
  )
ggsave("grafico_comparacoes.png", width = 10, height = 12, dpi = 300)

# Gráfico de tempo de execução
ggplot(dados, aes(x = tamanho, y = tempo, color = algoritmo, group = algoritmo)) +
  geom_line(size = 0.6, alpha = 0.8) +
  geom_point(size = 1.2, alpha = 0.7) +
  facet_wrap(~ tipo_vetor_corrigido, scales = "free_y", ncol = 1) +
  scale_x_continuous(
    breaks = c(100, 500, 1000, 2500, 5000, 7500, 10000, 15000, 20000, 25000),
    labels = scales::comma,
    name = "Tamanho do Vetor"
  ) +
  scale_y_continuous(
    labels = function(x) paste0(x, "s"),
    breaks = function(x) {
      pretty(x, n = 6)
    },
    name = "Tempo de Execução (segundos)"
  ) +
  scale_color_brewer(palette = "Dark2") +
  labs(
    title = "Tempo de Execução entre Algoritmos",
    subtitle = "Visualização da complexidade assintótica",
    color = "Algoritmo"
  ) +
  theme_minimal() +
  theme(
    legend.position = "bottom",
    axis.text.x = element_text(angle = 45, hjust = 1, size = 8),
    plot.title = element_text(face = "bold", size = 14),
    strip.text = element_text(face = "bold", size = 10)
  )

ggsave("grafico_tempo.png", width = 10, height = 12, dpi = 300)

# Gráfico de trocas com escala logarítmica
ggplot(dados, aes(x = tamanho, y = trocas, color = algoritmo, group = algoritmo)) +
  geom_line(size = 0.6, alpha = 0.8) +
  geom_point(size = 1.2, alpha = 0.7) +
  facet_wrap(~ tipo_vetor_corrigido, ncol = 1) +
  scale_x_continuous(
    breaks = c(100, 500, 1000, 2500, 5000, 7500, 10000, 15000, 20000, 25000),
    labels = scales::comma,
    name = "Tamanho do Vetor"
  ) +
  scale_y_log10(
    labels = scales::comma,
    breaks = 10^(0:6),
    name = "Número de Trocas (log 10)"
  ) +
  scale_color_brewer(palette = "Dark2") +
  labs(
    title = "Número de Trocas entre Algoritmos",
    subtitle = "Visualização da complexidade assintótica",
    color = "Algoritmo"
  ) +
  theme_minimal() +
  theme(
    legend.position = "bottom",
    axis.text.x = element_text(angle = 45, hjust = 1, size = 8),
    plot.title = element_text(face = "bold", size = 14),
    strip.text = element_text(face = "bold", size = 10)
  )
ggsave("grafico_trocas.png", width = 10, height = 12, dpi = 300)
