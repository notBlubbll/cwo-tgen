
{
  longlong lVar1;
  int iVar2;
  
  if ((*(byte *)(param_2 + 0x53250) & 1) != 0) {
    lVar1 = param_2 + 0x53258;
    iVar2 = _Mtx_trylock(lVar1);
    if (iVar2 == 0) {
      if ((*(byte *)(param_2 + 0x53250) & 1) == 0) {
        _Mtx_unlock(lVar1);
        return;
      }
      iVar2 = *(int *)(param_2 + 0x10);
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0x5259c);
      *(undefined4 *)(param_2 + 0x5259c) = 0xffffffff;
      *(undefined8 *)(param_2 + 0x518e8) = *(undefined8 *)(param_2 + 0x525a0);
      *(undefined8 *)(param_2 + 0x518f0) = *(undefined8 *)(param_2 + 0x525a8);
      *(undefined8 *)(param_2 + 0x518f8) = *(undefined8 *)(param_2 + 0x525b0);
      memcpy((void *)(param_2 + 0x51900),(void *)(param_2 + 0x525b8),0x608);
      memcpy((void *)(param_2 + 0x51f08),(void *)(param_2 + 0x52bc0),0x488);
      memcpy((void *)(param_2 + 0x52390),(void *)(param_2 + 0x53048),0x208);
      *(undefined8 *)(param_2 + 0x532a8) = *(undefined8 *)(param_2 + 0x532b0);
      *(undefined8 *)(param_2 + 0x532b8) = 0;
      *(undefined1 *)(param_2 + 0x52598) = 0;
      *(undefined1 *)(param_2 + 0x53250) = 0;
      _Mtx_unlock(lVar1);
      if (iVar2 != -1) {
        FUN_1800df010(&DAT_180712b68,iVar2);
        return;
      }
    }
  }
  return;
}

=== Unwind@180499d40 @ 180499d40  (size 117) === (GhidraScript)

void Unwind_180499d40(void)

{
                    /* WARNING: Subroutine does not return */
  __std_terminate();
}

=== Unwind@180499dc0 @ 180499dc0  (size 234) === (GhidraScript)

void Unwind_180499dc0(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x185b6) == '\x01') {
    _Mtx_unlock(*(undefined8 *)(param_2 + 0x18500));
  }
  return;
}

=== Unwind@180499eb0 @ 180499eb0  (size 234) === (GhidraScript)

void Unwind_180499eb0(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x185b7) == '\x01') {
    _Mtx_unlock(*(undefined8 *)(param_2 + 0x18550));
  }
  return;
}

=== Unwind@180499fa0 @ 180499fa0  (size 228) === (GhidraScript)

void Unwind_180499fa0(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x58) == '\x01') {
    ReleaseSRWLockExclusive(*(PSRWLOCK *)(param_2 + 0x50));
  }
  return;
}

=== Unwind@18049a090 @ 18049a090  (size 234) === (GhidraScript)

void Unwind_18049a090(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x185b5) == '\x01') {
    _Mtx_unlock(*(undefined8 *)(param_2 + 0x18550));
  }
  return;
}

=== Unwind@18049a180 @ 18049a180  (size 234) === (GhidraScript)

void Unwind_18049a180(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x18388) == '\x01') {
    ReleaseSRWLockExclusive(*(PSRWLOCK *)(param_2 + 0x18380));
  }
  return;
}

=== Unwind@18049a270 @ 18049a270  (size 228) === (GhidraScript)

void Unwind_18049a270(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x58) == '\x01') {
    ReleaseSRWLockExclusive(*(PSRWLOCK *)(param_2 + 0x50));
  }
  return;
}

=== Unwind@18049a360 @ 18049a360  (size 385) === (GhidraScript)

void Unwind_18049a360(undefined8 param_1,longlong param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *_Memory;
  
  pvVar1 = *(void **)(param_2 + 0x18070);
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (ulonglong)(*(longlong *)(param_2 + 0x18080) - (longlong)pvVar1)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *(undefined8 *)(param_2 + 0x18070) = 0;
    *(undefined8 *)(param_2 + 0x18078) = 0;
    *(undefined8 *)(param_2 + 0x18080) = 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0x18060);
  *(undefined8 *)puVar2[1] = 0;
  puVar2 = (undefined8 *)*puVar2;
  while (puVar2 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)*puVar2;
    free(puVar2);
    puVar2 = puVar3;
  }
  free(*(void **)(param_2 + 0x18060));
  return;
}

=== FUN_18049b5c0 @ 18049b5c0  (size 1266) === (GhidraScript)
