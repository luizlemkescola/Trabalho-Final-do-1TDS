
create table Casos_Detetives (
	id_Caso integer primary key AUTOINCREMENT,
	NomeAgencia text not null
);

create table Caso_Um (
	id_Caso_Um integer primary key AUTOINCREMENT,
	NomeAssassino text not null,
	NomeDetetive text not null,
	IdadeDetetive integer not null,
	CPFDetetive integer not null,
	NomeVitima text not null,
	Local text
);

create table Caso_Dois (
	id_Caso_Dois integer primary key AUTOINCREMENT,
	NomeBanco text not null,	
	NomeDetetive text not null,
	IdadeDetetive integer not null,
	CPFDetetive integer not null,
	Local text, 
	Data_e_Hora text not null,
	Suspeitos text
);

create table Caso_Tres (
	id_Caso_Tres integer primary key AUTOINCREMENT,
	NomeDetetive text not null,
	IdadeDetetive integer not null,
	CPFDetetive integer not null,
	LocalDeDesaparecimento text not null, 
	NomeVitima text not null,
	Data_e_Hora text not null,
	Suspeitos text
);

Select * From Casos_Detetives;

insert into Casos_Detetives (NomeAgencia) Values ('Agencia Dos Gênios');

insert into Caso_Um (NomeAssassino, NomeDetetive, IdadeDetetive, CPFDetetive, NomeVitima, local) 
values('Ivan', 'Miguel', 67, 484, 'Julia', 'Loureiro Fernandes');

insert into Caso_Dois (NomeBanco, NomeDetetive, IdadeDetetive, CPFDetetive, Data_e_Hora, local, Suspeitos) 
values('Banco do pimpolho', 'Luiz Lemke', 42, 109, '21:18 04/02', 'Rua do ivan 67', 'Ivan, Igor, Yerik e Pigga');

insert into Caso_Tres (LocalDeDesaparecimento, NomeDetetive, IdadeDetetive, CPFDetetive, Data_e_Hora, NomeVitima, Suspeitos) 
values('PetShop da esquina', 'Eduardo', 28, 671, '17:10 01/12', 'Julia', 'Ivan, Paola e Rebeca');

Select * From Caso_Um;

Select * From Caso_Dois;	

Select * From Caso_Tres;



	