Action()
{

	
	// генерация строки для имени в отчете
	char randomLetters[13];  
	int i, len;
	
	// генерация случайной длины от 4 до 12
	len = 4 + rand() % 9;
	
	// рандомное заполнение
	for (i = 0; i < len; i++) {
	    randomLetters[i] = 'a' + rand() % 26;
	}
	randomLetters[len] = '\0';
	
	// рандомная строка для имени в отчете
	lr_save_string(randomLetters, "rand_text");
    
    
    

	web_set_sockets_option("SSL_VERSION", "AUTO");

	web_add_auto_header("Sec-Fetch-Site", 
		"none");

	web_add_auto_header("Sec-Fetch-Mode", 
		"navigate");

	web_add_auto_header("Sec-Fetch-Dest", 
		"document");

	web_add_header("Sec-Fetch-User", 
		"?1");

	web_add_header("Upgrade-Insecure-Requests", 
		"1");

	web_add_header("sec-ch-ua", 
		"\"Chromium\";v=\"140\", \"Not=A?Brand\";v=\"24\", \"Microsoft Edge\";v=\"140\"");

	web_add_header("sec-ch-ua-mobile", 
		"?0");

	web_add_header("sec-ch-ua-platform", 
		"\"Windows\"");
	
	

	lr_start_transaction("UC_02_Global_Transaction");
	
	lr_start_transaction("UC_02_TR_01_login");

	web_add_header("Origin", 
		"https://dev-boomq.pflb.ru");

	web_add_auto_header("Sec-Fetch-Dest", 
		"empty");

	web_add_auto_header("Sec-Fetch-Mode", 
		"cors");

	web_add_auto_header("Sec-Fetch-Site", 
		"same-origin");

	web_add_header("X-Client-Date", 
		"2025-09-11T13:12:15.891Z");
	
	web_url("dev-boomq.pflb.ru", 
		"URL=https://dev-boomq.pflb.ru/", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t1.inf", 
		"Mode=HTML", 
		LAST);
	
	web_url("dev-boomq.pflb.ru_2", 
		"URL=http://dev-boomq.pflb.ru/", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t2.inf", 
		"Mode=HTML",  
		LAST);

	
	//токен авторизации
	web_reg_save_param_regexp(
		"ParamName=login_token",
		"RegExp=authorization:\\s(.+)",
		"Ordinal=1",
		SEARCH_FILTERS,
		"Scope=HEADERS",
		LAST);
	
	
	web_submit_data("login", 
		"Action=https://dev-boomq.pflb.ru/auth-srv/login", 
		"Method=POST", 
		"EncType=multipart/form-data", 
		"TargetFrame=", 
		"Referer=https://dev-boomq.pflb.ru/authorize", 
		"Snapshot=t13.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=username", "Value={user_mail}", ENDITEM, 
		"Name=password", "Value=Wsx321!@#", ENDITEM, 
		"Name=submit", "Value=Login", ENDITEM, 
		LAST);

	//вставляем токен авторизации
	web_add_auto_header("Authorization",lr_eval_string("Bearer {login_token}"));
	
	
	web_url("config.json", 
		"URL=https://dev-boomq.pflb.ru/config.json", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t4.inf", 
		"Mode=HTML", 
		LAST);
	
	//имя пользователя
	web_reg_save_param_json(
		"ParamName=user_name",
		"QueryString=$.displayName",
		"SelectAll=No",
		SEARCH_FILTERS,
		LAST);

	web_url("user", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/user", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t16.inf", 
		"Mode=HTML", 
		LAST);
	
	web_url("modelSchema", 
		"URL=https://dev-boomq.pflb.ru/project-srv/modelSchema", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t6.inf", 
		"Mode=HTML", 
		LAST);
	
	web_url("identityProvider", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/identityProvider", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t7.inf", 
		"Mode=HTML", 
		LAST);
	
	web_url("team", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/team?size=2", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t8.inf", 
		"Mode=HTML", 
		LAST);

	
	//Достаем 2 токен для team (он другой)
	web_reg_save_param_regexp(
	    "ParamName=team_token",
	    "RegExp=authorization:\\s*([^\\r\\n]+)",
	    "Ordinal=1",
	    SEARCH_FILTERS,
	    "Scope=HEADERS",
	    LAST);

	web_url("teamContext", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/teamMember/teamContext?teamId=22", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t19.inf", 
		"Mode=HTML", 
		LAST);
	
	web_url("testRunner", 
		"URL=https://dev-boomq.pflb.ru/test-runner-srv/testRunner?sort=id,desc", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t10.inf", 
		"Mode=HTML", 
		LAST);
	
	
	//подставляем team_token
	web_add_auto_header("Authorization", lr_eval_string("Bearer {team_token}"));
	

	lr_end_transaction("UC_02_TR_01_login",LR_AUTO);
	
	

	lr_start_transaction("UC_02_TR_02_go_reports");

	web_add_header("Origin", 
		"https://dev-boomq.pflb.ru");


	web_custom_request("search", 
		"URL=https://dev-boomq.pflb.ru/report-srv/report/search", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/reports", 
		"Snapshot=t15.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"pagination\":{\"pageNumber\":0,\"pageSize\":9},\"sort\":[{\"field\":\"CREATED_AT\",\"direction\":\"DESC\"}]}", 
		LAST);

	lr_end_transaction("UC_02_TR_02_go_reports",LR_AUTO);


	lr_start_transaction("UC_02_TR_03_Create_report");

	web_url("test", 
		"URL=https://dev-boomq.pflb.ru/test-srv/test?sort=createDate,desc&displayState=FINISHED", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/reports/new", 
		"Snapshot=t16.inf", 
		"Mode=HTML", 
		LAST);

	web_add_header("Origin", 
		"https://dev-boomq.pflb.ru");

	
	//имя отчета
	lr_save_string(lr_eval_string("reportname: {rand_text}{random_num} user: {user_name}"), "report_name");
	
	//генерация текста в отчет через функцию в globals.h
	
	//генерация текста
	generate_random_string("report_text_1", 15, 100);
	generate_random_string("report_text_2", 15, 100);
	
	//генерация текста в списки
	generate_random_string("list_text_1", 10, 50);
	generate_random_string("list_text_2", 10, 50);
	generate_random_string("list_text_3", 10, 50);
	
	//генерация в заголовки таблицы
	generate_random_string("table_header_text_1", 10, 25);
	generate_random_string("table_header_text_2", 10, 25);
	generate_random_string("table_header_text_3", 10, 25);
	
	//генерация в 1 строку таблицы
	generate_random_string("table_row1_column1", 10, 50);
	generate_random_string("table_row1_column2", 10, 50);
	generate_random_string("table_row1_column3", 10, 50);
	
	//генерация во 2 строку таблицы
	generate_random_string("table_row2_column1", 10, 50);
	generate_random_string("table_row2_column2", 10, 50);
	generate_random_string("table_row2_column3", 10, 50);
	
	//генерация в 3 строку таблицы
	generate_random_string("table_row3_column1", 10, 50);
	generate_random_string("table_row3_column2", 10, 50);
	generate_random_string("table_row3_column3", 10, 50);

	web_custom_request("report", 
		"URL=https://dev-boomq.pflb.ru/report-srv/report", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/reports/new", 
		"Snapshot=t17.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"labelSet\":[],\"name\":\"{report_name}\",\"testIdSet\":[],\"reportContent\":{\"charts\":[],\"reportMarkup\":\"[{\\\"id\\\":\\\"f3UrIcUmOF\\\",\\\"type\\\":\\\"paragraph\\\",\\\"data\\\":{\\\"text\\\":\\\"{report_text_1}\\\"}},{\\\"id\\\":\\\"yeQONJLeZD\\\",\\\"type\\\":\\\"list\\\",\\\"data\\\":{\\\"style\\\":\\\"unordered\\\",\\\"items\\\":[\\\"{list_text_1}\\\"]}},{\\\"id\\\":\\\"Qwqxm-BU9E\\\",\\\"type\\\":\\\"list\\\",\\\"data\\\":{\\\"style\\\":\\\"unordered\\\""
		",\\\"items\\\":[\\\"{list_text_2}\\\"]}},{\\\"id\\\":\\\"7sF21yhUre\\\",\\\"type\\\":\\\"list\\\",\\\"data\\\":{\\\"style\\\":\\\"unordered\\\",\\\"items\\\":[\\\"{list_text_3}\\\"]}},{\\\"id\\\":\\\"SKEHPbe-78\\\",\\\"type\\\":\\\"table\\\",\\\"data\\\":{\\\"withHeadings\\\":false,\\\"content\\\":[[\\\"{table_header_text_1}\\\",\\\"{table_header_text_2}\\\",\\\"{table_header_text_1}\\\"],[\\\"{table_row1_column1}\\\",\\\"{table_row1_column2}\\\",\\\"{table_row1_column3}\\\"],[\\\"{table_row2_column1}\\\",\\\"{table_row2_column2}\\\",\\\"{table_row2_column3}\\\"],[\\\"{table_row3_column1}\\\",\\\"{table_row3_column2}\\\",\\\"{table_row3_column3}\\\"]]}},{\\\"id\\\":\\\"Na5yM3M12K\\\",\\\"type\\\":\\\"paragraph\\\",\\\"data\\\":{\\\"text\\\":\\\"{report_text_2}\\\"}}]\",\"tables\":[]}}", 
		LAST);


	lr_end_transaction("UC_02_TR_03_Create_report",LR_AUTO);
	lr_end_transaction("UC_02_Global_Transaction",LR_AUTO);

	return 0;
}