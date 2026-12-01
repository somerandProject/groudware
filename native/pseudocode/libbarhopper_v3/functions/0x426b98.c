// rea decompile_all
// name: FUN_00426b98
// address: 0x426b98
// body: available
// range: 0x426b98-0x4278fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4278f8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00426b98(void)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  void *__base;
  ulong uVar16;
  void *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  void *__ptr_02;
  void *pvVar17;
  void *pvVar18;
  void *pvVar19;
  void *__ptr_03;
  void *__ptr_04;
  uint *puVar20;
  ulong uVar21;
  int iVar22;
  uint uVar23;
  long lVar24;
  ulong uVar25;
  int *piVar26;
  void *pvVar27;
  long lVar28;
  void *pvVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  ulong uVar33;
  void *pvVar34;
  long lVar35;
  long *plVar36;
  void *pvVar37;
  undefined8 uVar38;
  int local_410;
  uint uStack_40c;
  uint local_3a8;
  void *local_388;
  int local_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined8 local_370;
  undefined8 uStack_368;
  int local_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_2f8;
  undefined1 auStack_2f0 [20];
  undefined1 auStack_2dc [12];
  undefined1 auStack_2d0 [616];
  long local_68;
  
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  uVar11 = FUN_0042b804();
  uVar12 = FUN_0042ba24();
  uVar13 = FUN_0042ba8c(uVar11);
  uVar30 = uVar13 + 1;
  uVar15 = uVar30;
  if (uVar11 <= uVar13) {
    uVar15 = uVar11;
  }
  uVar11 = uVar12 + 1;
  uVar23 = (uint)(uVar13 != 0xffffffff);
  if (uVar12 != 0xffffffff) {
    uVar23 = uVar13 != 0xffffffff | 2;
  }
  uVar13 = uVar11;
  if (uVar15 <= uVar12) {
    uVar13 = uVar15;
  }
  if (uVar30 == 0 && uVar11 == 0) goto LAB_00427148;
  uVar33 = (ulong)uVar13;
  __base = calloc(uVar33,0x38);
  if (__base == (void *)0x0) goto LAB_00427148;
  if (uVar11 != 0) {
    FUN_0042bad8(uVar13,(long)__base + 0x34,0x38,2);
  }
  if (uVar30 != 0) {
    FUN_0042bb6c(uVar13,(long)__base + 0x34,0x38,1);
  }
  FUN_0042ca1c(auStack_2d0);
  uVar16 = FUN_0042abc8(auStack_2d0,auStack_2dc,uVar13,__base);
  if ((uVar16 & 1) == 0) goto LAB_00427148;
  if (uVar13 == 0) {
LAB_00426ce0:
    uVar16 = 0;
    uVar30 = 0;
  }
  else {
    puVar20 = (uint *)((long)__base + 0x34);
    uVar16 = uVar33;
    do {
      if ((uVar23 & (*puVar20 ^ 0xffffffff)) == 0) {
        *puVar20 = *puVar20 | 0x1000;
      }
      uVar16 = uVar16 - 1;
      puVar20 = puVar20 + 0xe;
    } while (uVar16 != 0);
    if (uVar13 == 0) goto LAB_00426ce0;
    uVar21 = 0;
    uVar30 = 0;
    uVar16 = 0;
    puVar20 = (uint *)((long)__base + 0x34);
    do {
      puVar20[-1] = (uint)uVar21;
      if (((*puVar20 >> 0xc & 1) != 0) && (uVar30 = uVar30 + 1, (~*puVar20 & 0x3f0000) == 0)) {
        uVar16 = (ulong)puVar20[-10];
      }
      uVar21 = uVar21 + 1;
      puVar20 = puVar20 + 0xe;
    } while (uVar33 != uVar21);
  }
  FUN_0042930c(auStack_2f0,auStack_2d0,uVar30,0);
  local_2f8 = 0;
  FUN_0042ab94((long)&local_2f8 + 4,&local_2f8);
  FUN_0042c764(local_2f8._4_4_,local_2f8 & 0xffffffff,uVar16,auStack_2f0,&DAT_004af39c);
  if (uVar13 == 0) {
LAB_00426e5c:
    uVar15 = 0;
  }
  else {
    uVar16 = 0;
    lVar24 = (long)__base + 0x1c;
    do {
      if ((*(byte *)(lVar24 + 0x19) >> 4 & 1) != 0) {
        iVar14 = FUN_0042b894(uVar16 & 0xffffffff);
        if (iVar14 != 0) {
          *(int *)(lVar24 + 0xc) = iVar14;
          *(uint *)(lVar24 + 0x18) = *(uint *)(lVar24 + 0x18) | 4;
        }
        iVar14 = FUN_0042b914(uVar16 & 0xffffffff);
        if (iVar14 != 0) {
          *(int *)(lVar24 + 0x10) = iVar14;
          *(uint *)(lVar24 + 0x18) = *(uint *)(lVar24 + 0x18) | 8;
        }
        uVar21 = FUN_0042b994(uVar16 & 0xffffffff,lVar24);
        if ((uVar21 & 1) != 0) {
          *(uint *)(lVar24 + 0x18) = *(uint *)(lVar24 + 0x18) | 0x40;
        }
      }
      uVar16 = uVar16 + 1;
      lVar24 = lVar24 + 0x38;
    } while (uVar33 != uVar16);
    if (uVar13 == 0) goto LAB_00426e5c;
    uVar21 = 0;
    lVar24 = 0x20;
    do {
      *(int *)((long)__base + lVar24) = (int)uVar21;
      uVar21 = uVar21 + 1;
      lVar24 = lVar24 + 0x38;
    } while (uVar33 != uVar21);
    if (uVar13 == 0) goto LAB_00426e5c;
    uVar16 = 0;
    lVar24 = 0x34;
    do {
      if (((*(uint *)((long)__base + lVar24) ^ 0xffffffff) & 0x1040) == 0) {
        FUN_0042bba8(uVar13,uVar16 & 0xffffffff,&LAB_004278fc,__base);
      }
      uVar16 = uVar16 + 1;
      lVar24 = lVar24 + 0x38;
    } while (uVar33 != uVar16);
    if (uVar13 == 0) goto LAB_00426e5c;
    uVar21 = 0;
    uVar15 = 0;
    puVar20 = (uint *)((long)__base + 0x20);
    do {
      if (((puVar20[5] ^ 0xffffffff) & 0x1400) == 0) {
        uVar15 = uVar15 + 1;
        if (*puVar20 < uVar21) {
          *puVar20 = *(uint *)((long)__base + (ulong)*puVar20 * 0x38 + 0x20);
        }
      }
      uVar21 = uVar21 + 1;
      puVar20 = puVar20 + 0xe;
    } while (uVar33 != uVar21);
  }
  if ((uVar15 != uVar30) && (uVar21 = FUN_0042a718(uVar30,uVar13,__base), (uVar21 & 1) == 0)) {
    FUN_0042a944(uVar13,__base);
  }
  uVar21 = (ulong)uVar30;
  FUN_0042ab1c(uVar13,__base);
  uVar15 = FUN_0042c130(auStack_2f0,uVar13,uVar30,__base);
  if (uVar13 == 0) {
    qsort(__base,0,0x38,(__compar_fn_t)&LAB_00427964);
    uVar11 = 0;
  }
  else {
    uVar16 = 0;
    puVar20 = (uint *)((long)__base + 0x34);
    do {
      if ((*puVar20 >> 0xc & 1) != 0) {
        uVar25 = (ulong)puVar20[-5];
        if (uVar16 == uVar25) {
          FUN_0042a384(puVar20[-10],puVar20 + -9,puVar20 + -8);
        }
        else {
          *puVar20 = *(uint *)((long)__base + uVar25 * 0x38 + 0x34) & 0x3f0004 | *puVar20;
          *(undefined8 *)(puVar20 + -10) = *(undefined8 *)((long)__base + uVar25 * 0x38 + 0xc);
          puVar20[-8] = *(uint *)((long)__base + uVar25 * 0x38 + 0x14);
          puVar20[-3] = *(uint *)((long)__base + uVar25 * 0x38 + 0x28);
        }
      }
      uVar16 = uVar16 + 1;
      puVar20 = puVar20 + 0xe;
    } while (uVar33 != uVar16);
    qsort(__base,uVar33,0x38,(__compar_fn_t)&LAB_00427964);
    uVar11 = 0;
    if (uVar13 != 0) {
      lVar24 = (long)__base + 0x34;
      uVar25 = uVar33;
      do {
        if ((*(byte *)(lVar24 + 1) >> 4 & 1) != 0) {
          uVar12 = (uint)(uVar11 != 0 && *(uint *)(lVar24 + -0x20) == (uint)uVar16);
          uVar23 = (uint)uVar16;
          if (uVar12 == 0) {
            uVar23 = *(uint *)(lVar24 + -0x20);
          }
          uVar16 = (ulong)uVar23;
          uVar11 = uVar11 + (uVar12 ^ 1);
          *(uint *)(lVar24 + -0x1c) = uVar11 - 1;
        }
        uVar25 = uVar25 - 1;
        lVar24 = lVar24 + 0x38;
      } while (uVar25 != 0);
    }
  }
  FUN_0042923c(auStack_2f0,&DAT_004af3ac);
  DAT_004af3e0 = uVar30;
  DAT_004af3e8 = uVar30;
  DAT_004af3f0 = uVar15;
  __ptr = calloc(uVar21,0x50);
  if (__ptr == (void *)0x0) {
    pvVar34 = (void *)0x0;
    pvVar29 = (void *)0x0;
    pvVar37 = (void *)0x0;
    local_388 = (void *)0x0;
    __ptr_04 = (void *)0x0;
    __ptr_03 = (void *)0x0;
    __ptr_02 = (void *)0x0;
    __ptr_01 = (void *)0x0;
    __ptr_00 = (void *)0x0;
  }
  else {
    __ptr_00 = calloc(uVar21,0x38);
    if ((__ptr_00 == (void *)0x0) ||
       (__ptr_01 = calloc((ulong)uVar15,0x38), __ptr_01 == (void *)0x0)) {
      pvVar34 = (void *)0x0;
      pvVar29 = (void *)0x0;
      pvVar37 = (void *)0x0;
      local_388 = (void *)0x0;
      __ptr_04 = (void *)0x0;
      __ptr_03 = (void *)0x0;
      __ptr_02 = (void *)0x0;
      __ptr_01 = (void *)0x0;
    }
    else {
      __ptr_02 = calloc((ulong)uVar11,0x10);
      if (__ptr_02 == (void *)0x0) {
        pvVar34 = (void *)0x0;
        pvVar29 = (void *)0x0;
        pvVar37 = (void *)0x0;
        local_388 = (void *)0x0;
        __ptr_04 = (void *)0x0;
        __ptr_03 = (void *)0x0;
        __ptr_02 = (void *)0x0;
      }
      else {
        pvVar17 = calloc(uVar33,8);
        if (pvVar17 == (void *)0x0) {
          pvVar34 = (void *)0x0;
          pvVar29 = (void *)0x0;
          pvVar37 = (void *)0x0;
          local_388 = (void *)0x0;
          __ptr_04 = (void *)0x0;
          __ptr_03 = (void *)0x0;
        }
        else {
          pvVar18 = calloc(uVar33,8);
          pvVar37 = pvVar17;
          if (pvVar18 == (void *)0x0) {
            pvVar18 = (void *)0x0;
LAB_004271d4:
            local_388 = (void *)0x0;
            __ptr_04 = (void *)0x0;
            __ptr_03 = (void *)0x0;
            pvVar29 = pvVar18;
            pvVar34 = (void *)0x0;
          }
          else {
            if (uVar11 < 2) {
              pvVar19 = (void *)0x0;
            }
            else {
              pvVar19 = calloc(uVar33,4);
              if (pvVar19 == (void *)0x0) goto LAB_004271d4;
            }
            __ptr_03 = calloc(uVar21,0x20);
            pvVar29 = pvVar18;
            pvVar34 = pvVar19;
            if (__ptr_03 == (void *)0x0) {
              __ptr_03 = (void *)0x0;
            }
            else {
              __ptr_04 = calloc(uVar21,0x20);
              if (__ptr_04 != (void *)0x0) {
                if (uVar13 != 0) {
                  uVar12 = 0;
                  lVar24 = (long)__base + 0x34;
                  do {
                    if ((*(byte *)(lVar24 + 1) >> 4 & 1) != 0) {
                      uVar23 = *(uint *)(lVar24 + -0x20);
                      if ((uVar12 == 0) || (uVar23 != (uint)uVar16)) {
                        uVar7 = *(uint *)(lVar24 + -0x28);
                        uVar16 = (ulong)uVar23;
                        puVar20 = (uint *)((long)__ptr_02 + (ulong)uVar12 * 0x10);
                        uVar12 = uVar12 + 1;
                        puVar20[2] = 0;
                        puVar20[3] = 0;
                        *puVar20 = uVar23;
                        puVar20[1] = uVar7;
                      }
                      uVar38 = *(undefined8 *)((long)__ptr_02 + (ulong)(uVar12 - 1) * 0x10 + 8);
                      *(ulong *)((long)__ptr_02 + (ulong)(uVar12 - 1) * 0x10 + 8) =
                           CONCAT44((int)((ulong)uVar38 >> 0x20) + 1,(int)uVar38 + 1);
                    }
                    uVar33 = uVar33 - 1;
                    lVar24 = lVar24 + 0x38;
                  } while (uVar33 != 0);
                }
                if (uVar30 == 0) {
                  local_388 = (void *)0x0;
                  pvVar27 = (void *)0x0;
                  uStack_40c = 0;
                  local_3a8 = 0;
                }
                else {
                  lVar35 = 0;
                  lVar24 = 0;
                  lVar28 = 0;
                  iVar14 = 0;
                  iVar31 = 0;
                  uVar33 = 0xffffffff;
                  local_3a8 = 0;
                  local_410 = 0;
                  uStack_40c = 0;
                  bVar10 = true;
                  do {
                    uVar12 = *(uint *)((long)__base + lVar24 + 0x30);
                    uVar16 = (ulong)uVar12;
                    if (*(uint *)((long)__base + lVar24 + 0x20) == uVar12) {
                      iVar32 = *(int *)((long)__base + lVar24 + 0x24);
                      iVar22 = *(int *)((long)__base + lVar24 + 0x10);
                      iVar6 = *(int *)((long)__base + lVar24 + 0x14);
                      iVar8 = *(int *)((long)__base + lVar24 + 0xc);
                      uVar23 = (int)uVar33 + 1;
                      uVar33 = (ulong)uVar23;
                      piVar26 = (int *)((long)__ptr_01 + uVar33 * 0x38);
                      *piVar26 = iVar14;
                      piVar26[1] = iVar32;
                      piVar26[2] = iVar14;
                      piVar26[3] = iVar32;
                      piVar26[4] = uVar23;
                      *(undefined **)(piVar26 + 6) = &DAT_004af3ac;
                      piVar26[8] = iVar22;
                      piVar26[9] = iVar6;
                      piVar26[10] = iVar8;
                      piVar26[0xc] = 0;
                      piVar26[0xd] = 0;
                      iVar32 = iVar31;
                    }
                    else {
                      iVar22 = *(int *)((long)__base + lVar24 + 0x10);
                      iVar6 = *(int *)((long)__base + lVar24 + 0x14);
                      iVar8 = *(int *)((long)__base + lVar24 + 0xc);
                      iVar32 = iVar14;
                    }
                    pvVar27 = (void *)((long)__ptr_01 + uVar33 * 0x38);
                    puVar1 = (undefined4 *)((long)__ptr + lVar28);
                    piVar26 = (int *)((long)__ptr_00 + lVar24);
                    *puVar1 = 0;
                    lVar2 = (long)__ptr_03 + lVar35;
                    *(int **)(puVar1 + 2) = piVar26;
                    *(void **)(puVar1 + 4) = pvVar27;
                    *(undefined **)(puVar1 + 6) = &DAT_004af3ac;
                    puVar1[8] = uVar12;
                    lVar3 = (long)__ptr_04 + lVar35;
                    *(long *)(puVar1 + 10) = lVar2;
                    *(long *)(puVar1 + 0xc) = lVar3;
                    piVar26[8] = iVar22;
                    piVar26[9] = iVar6;
                    *(undefined4 **)((long)pvVar17 + uVar16 * 8) = puVar1;
                    iVar22 = *(int *)((long)__base + lVar24 + 0x28);
                    *piVar26 = iVar32;
                    piVar26[1] = 1;
                    piVar26[2] = iVar32;
                    *(ulong *)(piVar26 + 0xc) = (ulong)(uint)(iVar22 * 1000);
                    *(void **)(piVar26 + 4) = pvVar27;
                    *(undefined **)(piVar26 + 6) = &DAT_004af3ac;
                    piVar26[10] = iVar8;
                    *(int **)((long)pvVar18 + uVar16 * 8) = piVar26;
                    if (pvVar19 != (void *)0x0) {
                      *(undefined4 *)((long)pvVar19 + uVar16 * 4) =
                           *(undefined4 *)((long)__base + lVar24 + 0x18);
                    }
                    uStack_318 = 0;
                    local_320 = 0;
                    uStack_308 = 0;
                    uStack_310 = 0;
                    uStack_338 = 0;
                    local_340 = 0;
                    uStack_328 = 0;
                    uStack_330 = 0;
                    FUN_00429704(iVar6,*(undefined4 *)((long)__base + lVar24 + 0x24),iVar8,
                                 auStack_2f0,uVar33,*(undefined4 *)((long)__base + lVar24),lVar2,
                                 lVar3,&local_320,&local_340);
                    *(int *)(lVar3 + 0x18) = iVar32;
                    *(undefined4 *)(lVar3 + 0x1c) = 1;
                    *(int *)(lVar2 + 0x18) = iVar32;
                    *(undefined4 *)(lVar2 + 0x1c) = 1;
                    if ((int)local_340 == 0) {
                      if ((int)local_320 == 0) {
                        bVar10 = false;
                      }
                      else {
                        bVar10 = false;
                        if (*(int *)((long)__base + lVar24 + 0x20) ==
                            *(int *)((long)__base + lVar24 + 0x30)) {
                          local_3a8 = local_3a8 + 1;
                        }
                      }
                    }
                    else {
                      local_3a8 = local_3a8 + 1;
                      if (*(int *)((long)__base + lVar24 + 0x20) ==
                          *(int *)((long)__base + lVar24 + 0x30)) {
                        if ((int)uVar33 == 0) {
                          local_410 = (int)local_340;
                          uStack_40c = 1;
                        }
                        else {
                          bVar10 = (bool)(bVar10 & (int)local_340 == local_410);
                          if ((int)local_340 != local_410) {
                            uStack_40c = uStack_40c + 1;
                          }
                        }
                      }
                    }
                    lVar24 = lVar24 + 0x38;
                    iVar31 = iVar31 + 1;
                    iVar14 = iVar14 + 1;
                    lVar28 = lVar28 + 0x50;
                    lVar35 = lVar35 + 0x20;
                  } while (uVar21 * 0x38 != lVar24);
                  if (local_3a8 == 0) {
                    local_3a8 = 0;
                    pvVar27 = (void *)0x0;
                    local_388 = (void *)0x0;
                  }
                  else {
                    local_388 = calloc((ulong)local_3a8,0x20);
                    if (local_388 == (void *)0x0) {
                      local_388 = (void *)0x0;
                      goto LAB_004270f0;
                    }
                    if (uStack_40c == 0) {
                      uStack_40c = 0;
                      pvVar27 = (void *)0x0;
                    }
                    else {
                      pvVar27 = calloc((ulong)uStack_40c,0x20);
                      if (pvVar27 == (void *)0x0) goto LAB_004270f0;
                    }
                  }
                  if (uVar30 != 0) {
                    uVar33 = 0;
                    plVar36 = (long *)((long)__ptr + 0x40);
                    piVar26 = (int *)((long)__base + 0x20);
                    uVar16 = 0xffffffff;
                    iVar14 = -1;
                    uVar12 = 0xffffffff;
                    do {
                      if (*piVar26 == piVar26[4]) {
                        iVar14 = iVar14 + 1;
                      }
                      uStack_358 = 0;
                      uStack_354 = 0;
                      local_360 = 0;
                      uStack_35c = 0;
                      uStack_348 = 0;
                      local_350 = 0;
                      uStack_378 = 0;
                      uStack_374 = 0;
                      local_380 = 0;
                      uStack_37c = 0;
                      uStack_368 = 0;
                      local_370 = 0;
                      FUN_00429704(piVar26[-3],piVar26[1],piVar26[-5],auStack_2f0,iVar14,piVar26[-8]
                                   ,&local_320,&local_340,&local_360,&local_380);
                      iVar31 = (int)uVar33;
                      if (local_380 == 0) {
                        if (local_360 != 0) {
                          if (*piVar26 == piVar26[4]) {
                            iVar22 = piVar26[1];
                            uVar16 = (ulong)((int)uVar16 + 1);
                            piVar5 = (int *)((long)local_388 + uVar16 * 0x20);
                            *piVar5 = local_360;
                            piVar5[3] = 1;
                            *(ulong *)(piVar5 + 1) = CONCAT44(uStack_358,uStack_35c);
                            *(undefined8 *)(piVar5 + 4) = local_350;
                            piVar5[6] = iVar31;
                            piVar5[7] = iVar22;
                          }
                          plVar36[-1] = (long)((long)local_388 + uVar16 * 0x20);
                        }
                      }
                      else {
                        uVar16 = (ulong)((int)uVar16 + 1);
                        puVar4 = (undefined8 *)((long)local_388 + uVar16 * 0x20);
                        *(int *)(puVar4 + 3) = iVar31;
                        *(undefined4 *)((long)puVar4 + 0x1c) = 1;
                        *puVar4 = CONCAT44(uStack_35c,local_360);
                        *(undefined4 *)(puVar4 + 1) = uStack_358;
                        *(undefined4 *)((long)puVar4 + 0xc) = 1;
                        puVar4[2] = local_350;
                        iVar22 = *piVar26;
                        iVar6 = piVar26[4];
                        plVar36[-1] = (long)puVar4;
                        if ((iVar22 == iVar6) && (uVar12 = uVar12 + 1, uVar12 < uStack_40c)) {
                          if (bVar10) {
                            uVar23 = uVar30;
                          }
                          else {
                            uVar23 = piVar26[1];
                          }
                          piVar5 = (int *)((long)pvVar27 + (ulong)uVar12 * 0x20);
                          *piVar5 = local_380;
                          piVar5[3] = 1;
                          *(ulong *)(piVar5 + 1) = CONCAT44(uStack_378,uStack_37c);
                          *(undefined8 *)(piVar5 + 4) = local_370;
                          piVar5[6] = iVar31;
                          piVar5[7] = uVar23;
                        }
                        if (bVar10) {
                          pvVar29 = pvVar27;
                        }
                        else {
                          if (uStack_40c <= uVar12) goto LAB_004277a0;
                          pvVar29 = (void *)((long)pvVar27 + (ulong)uVar12 * 0x20);
                        }
                        *plVar36 = (long)pvVar29;
                      }
LAB_004277a0:
                      uVar33 = uVar33 + 1;
                      plVar36 = plVar36 + 10;
                      piVar26 = piVar26 + 0xe;
                    } while (uVar21 != uVar33);
                  }
                }
                DAT_004af318 = &DAT_004af3ac;
                DAT_004af354 = 1;
                DAT_004af300 = __ptr;
                DAT_004af308 = __ptr_00;
                DAT_004af310 = __ptr_01;
                DAT_004af320 = __ptr_03;
                DAT_004af328 = __ptr_04;
                DAT_004af330 = local_388;
                DAT_004af338 = pvVar27;
                DAT_004af348 = uVar30;
                DAT_004af34c = uVar30;
                DAT_004af350 = uVar15;
                DAT_004af358 = uVar30;
                DAT_004af35c = uVar30;
                DAT_004af360 = local_3a8;
                DAT_004af364 = uStack_40c;
                DAT_004af370 = __ptr_02;
                DAT_004af378 = uVar11;
                DAT_004af36c = FUN_0042a1f4(__ptr);
                local_388 = (void *)0x0;
                __ptr_04 = (void *)0x0;
                __ptr_02 = (void *)0x0;
                __ptr_01 = (void *)0x0;
                DataMemoryBarrier(2,3);
                __ptr_00 = (void *)0x0;
                __ptr = (void *)0x0;
                DAT_004af2fc = 1;
                __ptr_03 = (void *)0x0;
                pvVar29 = (void *)0x0;
                pvVar34 = (void *)0x0;
                pvVar37 = (void *)0x0;
                DAT_004af37c = uVar13;
                DAT_004af380 = pvVar17;
                DAT_004af388 = pvVar18;
                DAT_004af390 = pvVar19;
                goto LAB_004270f0;
              }
            }
            local_388 = (void *)0x0;
            __ptr_04 = (void *)0x0;
          }
        }
      }
    }
  }
LAB_004270f0:
  free(__base);
  free(__ptr);
  free(__ptr_00);
  free(__ptr_01);
  free(__ptr_02);
  free(__ptr_03);
  free(__ptr_04);
  free(local_388);
  free(pvVar37);
  free(pvVar29);
  free(pvVar34);
LAB_00427148:
  if (*(long *)(lVar9 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

