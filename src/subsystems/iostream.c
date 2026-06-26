/* Subsystem: iostream — grouped by name-prefix + call-graph affinity. */

/* ostream_put_char @ 0x1800ab280 */

longlong * ostream_put_char(longlong *param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  basic_ostream<char,std::char_traits<char>_> *local_30;
  char local_28;
  
  iVar6 = 0;
  ostream_sentry_ctor(&local_30,param_1,param_3,param_4,0);
  if (local_28 != '\0') {
    lVar5 = *(longlong *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1);
    if (lVar5 < 2) {
      lVar5 = 0;
    }
    else {
      lVar5 = lVar5 + -1;
    }
    lVar4 = *param_1;
    iVar7 = 4;
    if ((*(uint *)((longlong)*(int *)(lVar4 + 4) + 0x18 + (longlong)param_1) & 0x1c0) == 0x40) {
LAB_1800ab33c:
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          ((longlong)*(int *)(lVar4 + 4) + 0x48 + (longlong)param_1),param_2);
      if (iVar3 == -1) {
        iVar6 = iVar7;
      }
      for (; (iVar6 == 0 && (0 < lVar5)); lVar5 = lVar5 + -1) {
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            ((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1),
                           *(char *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1));
        if (iVar3 == -1) {
          iVar6 = iVar7;
        }
      }
    }
    else {
      while (iVar6 == 0) {
        if (lVar5 < 1) {
          lVar4 = *param_1;
          goto LAB_1800ab33c;
        }
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            ((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1),
                           *(char *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1));
        if (iVar3 == -1) {
          iVar6 = iVar7;
        }
        lVar5 = lVar5 + -1;
      }
    }
  }
  *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) = 0;
  std::basic_ios<char,std::char_traits<char>_>::setstate
            ((basic_ios<char,std::char_traits<char>_> *)
             ((longlong)*(int *)(*param_1 + 4) + (longlong)param_1),iVar6,false);
  bVar2 = std::uncaught_exception();
  if (!bVar2) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(local_30);
  }
  plVar1 = *(longlong **)(local_30 + (longlong)*(int *)(*(longlong *)local_30 + 4) + 0x48);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0x10) == basic_filebuf_unlock) {
      if ((FILE *)plVar1[0x10] != (FILE *)0x0) {
        _unlock_file((FILE *)plVar1[0x10]);
      }
    }
    else {
      (**(code **)(*plVar1 + 0x10))();
    }
  }
  return param_1;
}



/* ostream_sentry_ctor @ 0x1800ab440 */

undefined8 * ostream_sentry_ctor(undefined8 *param_1,basic_ostream<char,std::char_traits<char>_> *param_2)

{
  longlong *plVar1;
  basic_ostream<char,std::char_traits<char>_> *this;
  longlong lVar2;
  
  *param_1 = param_2;
  plVar1 = *(longlong **)(param_2 + (longlong)*(int *)(*(longlong *)param_2 + 4) + 0x48);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 8) == basic_filebuf_lock) {
      if ((FILE *)plVar1[0x10] != (FILE *)0x0) {
        _lock_file((FILE *)plVar1[0x10]);
      }
    }
    else {
      (**(code **)(*plVar1 + 8))();
    }
  }
  lVar2 = *(longlong *)param_2;
  if (((*(int *)(param_2 + (longlong)*(int *)(lVar2 + 4) + 0x10) == 0) &&
      (this = *(basic_ostream<char,std::char_traits<char>_> **)
               (param_2 + (longlong)*(int *)(lVar2 + 4) + 0x50),
      this != (basic_ostream<char,std::char_traits<char>_> *)0x0)) && (this != param_2)) {
    std::basic_ostream<char,std::char_traits<char>_>::flush(this);
    lVar2 = *(longlong *)param_2;
  }
  *(bool *)(param_1 + 1) = *(int *)(param_2 + (longlong)*(int *)(lVar2 + 4) + 0x10) == 0;
  return param_1;
}



/* ostream_sentry_unlock @ 0x1800ab4f0 */

void ostream_sentry_unlock(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)((longlong)*(int *)(*(longlong *)*param_1 + 4) + 0x48 + *param_1);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0x10) != basic_filebuf_unlock) {
      (**(code **)(*plVar1 + 0x10))();
      return;
    }
    if ((FILE *)plVar1[0x10] != (FILE *)0x0) {
      _unlock_file((FILE *)plVar1[0x10]);
      return;
    }
  }
  return;
}



/* ostream_sentry_dtor @ 0x1800ab550 */

void ostream_sentry_dtor(undefined8 *param_1)

{
  bool bVar1;
  
  bVar1 = std::uncaught_exception();
  if (!bVar1) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx
              ((basic_ostream<char,std::char_traits<char>_> *)*param_1);
  }
  ostream_sentry_unlock(param_1);
  return;
}



/* ostream_put_cstr @ 0x1800ab590 */

longlong * ostream_put_cstr(longlong *param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  bool bVar2;
  int iVar3;
  __int64 _Var4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  basic_ostream<char,std::char_traits<char>_> *local_30;
  char local_28;
  
  iVar6 = 0;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (param_2[lVar8] != '\0');
  lVar7 = *(longlong *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1);
  if ((lVar7 < 1) || (lVar7 <= lVar8)) {
    lVar7 = 0;
  }
  else {
    lVar7 = lVar7 - lVar8;
  }
  ostream_sentry_ctor(&local_30,param_1,param_3,param_4,0);
  if (local_28 == '\0') {
    iVar6 = 4;
  }
  else {
    lVar5 = *param_1;
    if ((*(uint *)((longlong)*(int *)(lVar5 + 4) + 0x18 + (longlong)param_1) & 0x1c0) != 0x40) {
      for (; 0 < lVar7; lVar7 = lVar7 + -1) {
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            ((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1),
                           *(char *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1));
        if (iVar3 == -1) goto LAB_1800ab693;
      }
      lVar5 = *param_1;
    }
    _Var4 = std::basic_streambuf<char,std::char_traits<char>_>::sputn
                      (*(basic_streambuf<char,std::char_traits<char>_> **)
                        ((longlong)*(int *)(lVar5 + 4) + 0x48 + (longlong)param_1),param_2,lVar8);
    if (_Var4 == lVar8) {
      for (; 0 < lVar7; lVar7 = lVar7 + -1) {
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            ((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1),
                           *(char *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1));
        if (iVar3 == -1) goto LAB_1800ab693;
      }
    }
    else {
LAB_1800ab693:
      iVar6 = 4;
    }
    *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) = 0;
  }
  std::basic_ios<char,std::char_traits<char>_>::setstate
            ((basic_ios<char,std::char_traits<char>_> *)
             ((longlong)*(int *)(*param_1 + 4) + (longlong)param_1),iVar6,false);
  bVar2 = std::uncaught_exception();
  if (!bVar2) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(local_30);
  }
  plVar1 = *(longlong **)(local_30 + (longlong)*(int *)(*(longlong *)local_30 + 4) + 0x48);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0x10) == basic_filebuf_unlock) {
      if ((FILE *)plVar1[0x10] != (FILE *)0x0) {
        _unlock_file((FILE *)plVar1[0x10]);
      }
    }
    else {
      (**(code **)(*plVar1 + 0x10))();
    }
  }
  return param_1;
}



