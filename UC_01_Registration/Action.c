Action()
{
    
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

	web_add_auto_header("sec-ch-ua", 
		"\"Chromium\";v=\"140\", \"Not=A?Brand\";v=\"24\", \"Microsoft Edge\";v=\"140\"");

	web_add_auto_header("sec-ch-ua-mobile", 
		"?0");

	web_add_auto_header("sec-ch-ua-platform", 
		"\"Windows\"");


	/*Possible OAUTH authorization was detected. It is recommended to correlate the authorization parameters.*/

	lr_start_transaction("UC_01_Global_transaction");
	
	lr_start_transaction("UC_01_TR_01_main_page");

		web_url("dev-boomq.pflb.ru", 
		"URL=https://dev-boomq.pflb.ru/", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t1.inf", 
		"Mode=HTML",
		LAST);

	web_revert_auto_header("Sec-Fetch-Dest");

	web_revert_auto_header("Sec-Fetch-Mode");

	web_revert_auto_header("Sec-Fetch-Site");

	web_add_auto_header("Priority", 
		"u=4");	
	
	web_revert_auto_header("Priority");

	web_url("dev-boomq.pflb.ru_2", 
		"URL=http://dev-boomq.pflb.ru/", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t2.inf", 
		"Mode=HTML", 
		LAST);
	
	lr_end_transaction("UC_01_TR_01_main_page",LR_AUTO);

	lr_start_transaction("UC_01_TR_02_login");
	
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
		"Name=username", "Value=nagruzka5_gr03@mail.com", ENDITEM, 
		"Name=password", "Value=Wsx321!@#", ENDITEM, 
		"Name=submit", "Value=Login", ENDITEM, 
		LAST);

	 //Authorization: Bearer eyJhbGciOiJSUzI1NiIsInR5cCI6IkpXVCJ9.eyJpc19ub3RpZmljYXRlZCI6ZmFsc2UsInVzZXJfaWQiOjE5MjIsInVzZXJfbmFtZSI6Im5hZ3J1emthNV9ncjAzQG1haWwuY29tIiwic2NvcGUiOlsidHJ1c3QiLCJyZWFkIiwid3JpdGUiXSwidXNlcl9sYW5ndWFnZSI6IkVOIiwiZXhwIjoxNzU3NjM5NTM2LCJhdXRob3JpdGllcyI6WyJST0xFX1VTRVIiXSwianRpIjoiODA2OTk4MTgtZDIzZS00ZWU2LWE1NjItNTA5OTQ1MjcyNzUwIiwiY2xpZW50X2lkIjoiY2xpZW50In0.ORNP6bfE50tGoALb85ynFOJCR8j1guu28MWp8tI9hlQyTg43okEl6WN0Wu15xl7y18Zr6chwyEHNP0hlbRLxGF6NSAa6wfyP9g3PnGTcWV1AeWiTR3bQY3y4o4SODXyUQlM85lRlMuRZhwnMkuK0OoTn6bz_hrIvJNO9C2CxzyWZP7EvcNE6f3t7MnH_dKRGGZYee2XrZV-looVZp-C5eHSJNGxW89Y1SIocooIUFP94k0wEQslrb_p7xZYdMQxeh5BREfXjFygTqvscAjoIRTwDeN81P5fnauDC8b2ApbizpjiPyJDxDTQ6clQ-VqjSX6IicigBmpHECPvkYDBaxg
	 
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
	
	
	//подставляем team_token
	web_add_auto_header("Authorization", lr_eval_string("Bearer {team_token}"));
	
	web_url("testRunner", 
		"URL=https://dev-boomq.pflb.ru/test-runner-srv/testRunner?sort=id,desc", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t10.inf", 
		"Mode=HTML", 
		LAST);

	web_add_header("Origin", 
		"https://dev-boomq.pflb.ru");

	web_add_header("Content-Type", "application/json; charset=UTF-8");

	web_custom_request("user_2", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/user", 
		"Method=PUT", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t11.inf", 
		"Mode=HTML", 
		"Body={\"language\":\"EN\",\"notificationEnabled\":false}", 
		LAST);

	web_url("22", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/team/22", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/new-test", 
		"Snapshot=t12.inf", 
		"Mode=HTML", 
		LAST);


	lr_end_transaction("UC_01_TR_02_login",LR_AUTO);

	lr_start_transaction("UC_01_TR_03_group");
	
	web_add_auto_header("Priority", 
		"u=0");

	web_add_auto_header("Sec-Fetch-Dest", 
		"empty");

	web_add_auto_header("Sec-Fetch-Mode", 
		"cors");

	web_add_auto_header("Sec-Fetch-Site", 
		"same-origin");

	web_add_auto_header("sec-ch-ua", 
		"\"Chromium\";v=\"140\", \"Not=A?Brand\";v=\"24\", \"Microsoft Edge\";v=\"140\"");

	web_add_auto_header("sec-ch-ua-mobile", 
		"?0");

	web_add_auto_header("sec-ch-ua-platform", 
		"\"Windows\"");

	
	web_url("team_2", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/team?page=0&size=6", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/teams", 
		"Snapshot=t21.inf", 
		"Mode=HTML", 
		LAST);

	web_url("22", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/team/22", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/teams/22", 
		"Snapshot=t22.inf", 
		"Mode=HTML", 
		LAST);

	web_add_cookie(lr_eval_string("boomq_auth={team_token}; DOMAIN=dev-boomq.pflb.ru"));
	
	web_url("teamMember", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/teamMember?teamId=22&page=0&size=5", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/teams/22", 
		"Snapshot=t23.inf", 
		"Mode=HTML", 
		LAST);

	lr_end_transaction("UC_01_TR_03_group",LR_AUTO);
	

	lr_start_transaction("UC_01_TR_04_add_user");

	web_add_header("Origin", 
		"https://dev-boomq.pflb.ru");

	web_add_header("Priority", 
		"u=0");
	
	//вытаскиваем id
	web_reg_save_param_json(
		"ParamName=id",
		"QueryString=$..id",
		SEARCH_FILTERS,
		LAST);
	
	//вытаскиваем userId
	web_reg_save_param_json(
		"ParamName=userId",
		"QueryString=$..userId",
		SEARCH_FILTERS,
		LAST);
	
	//вытаскиваем ссылку для добавления пароля
	web_reg_save_param_json(
		"ParamName=inviteUrl",
		"QueryString=$..inviteUrl",
		SEARCH_FILTERS,
		LAST);
	
	
	//генерация рандомной строки для почты и имени
    generate_random_string("randStr", 4, 8);
	
	//сохранение почты в переменную с параметризацией
	lr_save_string(lr_eval_string("usermail{randStr}_{ID}@mail.ru"), "user_mail");

	//сохранение имени пользователя в переменную с параметризацией
	lr_save_string(lr_eval_string("username{randStr}_{ID}"), "user_name");
	

	web_custom_request("teamMember_2", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/teamMember?teamId=22", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/teams/22", 
		"Snapshot=t24.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		//параментризиурем почту и пароль, чтобы они были уникальными при каждой итерации (через Parameters)
		"Body=[{\"email\":\"{user_mail}\",\"permissionList\":[\"VIEW\",\"EDIT\",\"RUN\"],\"userDisplayName\":\"{user_name}\"}]", 
		LAST);
	
	web_url("teamMember_3", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/teamMember?teamId=22&page=0&size=7", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/teams/22", 
		"Snapshot=t17.inf", 
		"Mode=HTML", 
		LAST);
	
	web_url("teamContext_2", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/teamMember/teamContext?teamId=22", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/account/teams/22", 
		"Snapshot=t19.inf", 
		"Mode=HTML", 
		LAST);

	web_add_header("Origin", 
		"https://dev-boomq.pflb.ru");

	web_add_header("Priority", 
		"u=0");
	
	lr_end_transaction("UC_01_TR_04_add_user",LR_AUTO);	
		
	//чистим куки, хедеры и кэш для корректного открытия страницы добавления пароля
	web_cleanup_cookies();
	web_cleanup_auto_headers();
	web_cache_cleanup();
	
	
	lr_start_transaction("UC_01_TR_05_add_password");

	web_add_header("Origin", 
		"https://dev-boomq.pflb.ru");
	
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
	
	//увеличил размер буфера, потому что не влазил токен
	web_set_max_html_param_len("4096");
	
	//достаем новый токен, который идет в сессии
	web_reg_save_param(
	    "new_token",
	    "LB=boomq_auth=",
	    "RB=;",
	    "Search=Headers",
	    LAST);

	
	//открываем страницу с добавлением пароля
	web_url("OpenInviteLink",
		"URL=https://dev-boomq.pflb.ru{inviteUrl}",  
		"TargetFrame=",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=",
		"Snapshot=t77.inf",
		"Mode=HTML",
		LAST);
	
	web_add_auto_header("Authorization",lr_eval_string("Bearer {new_token}"));

	web_add_auto_header("Sec-Fetch-Dest", 
		"empty");

	web_add_auto_header("Sec-Fetch-Mode", 
		"cors");

	web_add_auto_header("Sec-Fetch-Site", 
		"same-origin");

	web_add_header("Origin", 
		"https://dev-boomq.pflb.ru");
	
	web_add_header("Content-Type", "application/json");
	

	web_custom_request("user_3", 
		"URL=https://dev-boomq.pflb.ru/auth-srv/user", 
		"Method=PUT", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://dev-boomq.pflb.ru/change-password", 
		"Snapshot=t79.inf", 
		"Mode=HTML", 
		"Body={\"password\":\"Wsx321!@#\"}", 
		LAST);


	lr_end_transaction("UC_01_TR_05_add_password", LR_AUTO);
	
	
	//добавление почты в csv файл для авторизации в др. кейсах
	{
        char path[260];
        FILE *f;

        sprintf(path, "..\\users.csv"); // путь к файлу в папке со всеми скриптами

        f = fopen(path, "a");
        if (f == NULL) {
            lr_error_message("Не удалось открыть файл %s", path);
        } else {
            fprintf(f, "%s\n", lr_eval_string("{user_mail}")); 
            fclose(f);
        }
    }

	lr_end_transaction("UC_01_Global_transaction", LR_AUTO);
	
	return 0;
}