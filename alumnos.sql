-- phpMyAdmin SQL Dump
-- version 5.2.1
-- https://www.phpmyadmin.net/
--
-- Servidor: 127.0.0.1
-- Tiempo de generación: 27-04-2026 a las 03:17:41
-- Versión del servidor: 10.4.32-MariaDB
-- Versión de PHP: 8.0.30

SET SQL_MODE = "NO_AUTO_VALUE_ON_ZERO";
START TRANSACTION;
SET time_zone = "+00:00";


/*!40101 SET @OLD_CHARACTER_SET_CLIENT=@@CHARACTER_SET_CLIENT */;
/*!40101 SET @OLD_CHARACTER_SET_RESULTS=@@CHARACTER_SET_RESULTS */;
/*!40101 SET @OLD_COLLATION_CONNECTION=@@COLLATION_CONNECTION */;
/*!40101 SET NAMES utf8mb4 */;

--
-- Base de datos: `nexus_academy`
--

-- --------------------------------------------------------

--
-- Estructura de tabla para la tabla `alumnos`
--

CREATE TABLE `alumnos` (
  `id` int(11) NOT NULL,
  `nombre` varchar(50) NOT NULL,
  `apellido` varchar(50) NOT NULL,
  `celular` varchar(20) DEFAULT NULL,
  `nota_final` decimal(4,2) DEFAULT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Volcado de datos para la tabla `alumnos`
--

INSERT INTO `alumnos` (`id`, `nombre`, `apellido`, `celular`, `nota_final`) VALUES
(11235342, 'Maria', 'Lopez', '78973564', 7.50),
(11637367, 'Diego', 'Sosa', '65265283', 6.40),
(12339247, 'Jorgue', 'Ruiz', '62563627', 1.00),
(12356263, 'Juliana', 'Mendez', '78753512', 4.10),
(12425142, 'Tomas', 'Blanco', '65527472', 8.90),
(12436816, 'Carla', 'Paz', '70973523', 1.50),
(12607983, 'Santiago', 'Escobar', '73594116', 8.50),
(12627648, 'Luis', 'Rodriguez', '67362484', 3.80),
(13625237, 'Juan', 'Perez', '63727484', 3.00),
(13736482, 'Ana', 'Gomez', '71639463', 9.20),
(14223554, 'Pedro', 'Martinez', '67532563', 9.80),
(14321354, 'Laura', 'Torres', '79783674', 2.00),
(15243623, 'Marcos', 'Acosta', '67356248', 7.20),
(16272346, 'Sofia', 'Daza', '78197366', 3.50),
(16726232, 'Elena', 'Vazquez', '76251373', 5.50);

--
-- Índices para tablas volcadas
--

--
-- Indices de la tabla `alumnos`
--
ALTER TABLE `alumnos`
  ADD PRIMARY KEY (`id`);
COMMIT;

/*!40101 SET CHARACTER_SET_CLIENT=@OLD_CHARACTER_SET_CLIENT */;
/*!40101 SET CHARACTER_SET_RESULTS=@OLD_CHARACTER_SET_RESULTS */;
/*!40101 SET COLLATION_CONNECTION=@OLD_COLLATION_CONNECTION */;
