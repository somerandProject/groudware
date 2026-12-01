// rea decompile_all
// name: FUN_003145e4
// address: 0x3145e4
// body: available
// range: 0x3145e4-0x315abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x315a8c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x315a90 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x315a94 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x315a98 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x315a9c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x315aa0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x315aa4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x315aa8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x315ab0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_003145e4(undefined8 param_1,int *param_2,long param_3,int *param_4,long param_5,
                 uint *param_6,undefined8 param_7,int *param_8,undefined8 param_9,int *param_10,
                 undefined8 param_11,int *param_12,long param_13,int *param_14,long param_15,
                 int *param_16,void *param_17,int *param_18,long param_19,undefined8 param_20)

{
  int *piVar1;
  undefined8 *******pppppppuVar2;
  undefined8 *******__src;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  uint uVar9;
  undefined8 *******pppppppuVar10;
  uint uVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *******pppppppuVar13;
  long *plVar14;
  long *plVar15;
  int *piVar16;
  ulong uVar17;
  uint uVar18;
  int *piVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  uint *puVar23;
  ulong uVar24;
  undefined4 *puVar25;
  long lVar26;
  void **ppvVar27;
  undefined8 *puVar28;
  undefined8 *******pppppppuVar29;
  undefined8 *******pppppppuVar30;
  int *piVar31;
  ulong uVar32;
  uint *puVar33;
  uint uVar34;
  long *plVar35;
  ulong uVar36;
  void *__dest;
  size_t __n;
  long *plVar37;
  size_t __n_00;
  size_t sVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  undefined8 uVar47;
  long local_408;
  ulong local_400;
  ulong local_3f8;
  undefined4 local_3e8;
  int iStack_3e4;
  uint local_3e0;
  int iStack_3dc;
  undefined1 uStack_3d8;
  undefined7 uStack_3d7;
  long *local_3c8;
  long *local_3c0;
  long *local_3b8;
  long *local_3b0;
  long *local_3a8;
  long *plStack_3a0;
  undefined1 auStack_398 [8];
  long *local_390;
  undefined8 *local_388;
  undefined1 *local_380;
  long *local_378;
  long alStack_370 [2];
  long local_360;
  uint local_358;
  undefined8 *******local_350 [3];
  uint local_338;
  undefined8 *******local_330 [3];
  uint local_318 [2];
  undefined8 *******local_310 [3];
  uint local_2f8 [2];
  undefined8 *******local_2f0 [3];
  uint local_2d8 [2];
  undefined8 *******local_2d0 [3];
  uint local_2b8 [2];
  undefined8 *******local_2b0 [3];
  uint local_298 [2];
  undefined8 *******local_290 [3];
  uint local_278 [2];
  undefined8 *******local_270 [3];
  uint local_258 [2];
  undefined8 *******local_250 [3];
  uint local_238 [2];
  undefined8 *******local_230 [3];
  uint local_218 [2];
  undefined8 *******local_210 [3];
  uint local_1f8;
  undefined8 *******local_1f0 [3];
  uint local_1d8 [2];
  int local_1d0 [2];
  undefined8 uStack_1c8;
  int aiStack_1c0 [2];
  undefined8 local_1b8;
  undefined8 *******local_1b0 [3];
  uint local_198 [2];
  undefined8 *******local_190 [3];
  undefined8 ******local_178;
  undefined8 *******local_170;
  int iStack_164;
  undefined8 uStack_160;
  int local_158 [2];
  void *local_150 [3];
  void *local_138;
  void *local_130 [3];
  void *local_118;
  void *local_110 [3];
  undefined8 local_f8;
  undefined8 *******local_f0;
  undefined8 local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  undefined8 local_c8;
  long local_c0;
  undefined8 local_b8;
  long local_b0;
  long local_98;
  long local_88;
  undefined8 local_80;
  long local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  iVar4 = *param_2;
  if (4 < iVar4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar34 = 4 - iVar4;
  local_118._0_4_ = 4;
  if (0 < (int)uVar34) {
    uVar20 = (ulong)uVar34;
    if (uVar34 < 8) {
      uVar24 = 0;
    }
    else {
      uVar24 = uVar20 & 0xfffffff8;
      ppvVar27 = local_110 + 2;
      uVar36 = uVar24;
      do {
        ppvVar27[-1] = (void *)0x100000001;
        ppvVar27[-2] = (void *)0x100000001;
        ppvVar27[1] = (void *)0x100000001;
        *ppvVar27 = (void *)0x100000001;
        uVar36 = uVar36 - 8;
        ppvVar27 = ppvVar27 + 4;
      } while (uVar36 != 0);
      if (uVar24 == uVar20) goto LAB_003146a4;
    }
    lVar21 = uVar20 - uVar24;
    puVar25 = (undefined4 *)((long)local_110 + uVar24 * 4);
    do {
      lVar21 = lVar21 + -1;
      *puVar25 = 1;
      puVar25 = puVar25 + 1;
    } while (lVar21 != 0);
  }
LAB_003146a4:
  piVar16 = *(int **)(param_2 + 2);
  if (iVar4 < 6) {
    piVar16 = param_2 + 2;
  }
  memcpy((void *)((long)local_110 + (long)(int)uVar34 * 4),piVar16,(long)iVar4 << 2);
  iVar4 = *param_4;
  if (4 < iVar4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar34 = 4 - iVar4;
  local_138._0_4_ = 4;
  if (0 < (int)uVar34) {
    uVar20 = (ulong)uVar34;
    if (uVar34 < 8) {
      uVar24 = 0;
    }
    else {
      uVar24 = uVar20 & 0xfffffff8;
      ppvVar27 = local_130 + 2;
      uVar36 = uVar24;
      do {
        ppvVar27[-1] = (void *)0x100000001;
        ppvVar27[-2] = (void *)0x100000001;
        ppvVar27[1] = (void *)0x100000001;
        *ppvVar27 = (void *)0x100000001;
        uVar36 = uVar36 - 8;
        ppvVar27 = ppvVar27 + 4;
      } while (uVar36 != 0);
      if (uVar24 == uVar20) goto LAB_00314744;
    }
    lVar21 = uVar20 - uVar24;
    puVar25 = (undefined4 *)((long)local_130 + uVar24 * 4);
    do {
      lVar21 = lVar21 + -1;
      *puVar25 = 1;
      puVar25 = puVar25 + 1;
    } while (lVar21 != 0);
  }
LAB_00314744:
  piVar16 = *(int **)(param_4 + 2);
  if (iVar4 < 6) {
    piVar16 = param_4 + 2;
  }
  memcpy((void *)((long)local_130 + (long)(int)uVar34 * 4),piVar16,(long)iVar4 << 2);
  iVar4 = *param_8;
  if (4 < iVar4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar34 = 4 - iVar4;
  local_158[0] = 4;
  if (0 < (int)uVar34) {
    uVar20 = (ulong)uVar34;
    if (uVar34 < 8) {
      uVar24 = 0;
    }
    else {
      uVar24 = uVar20 & 0xfffffff8;
      ppvVar27 = local_150 + 2;
      uVar36 = uVar24;
      do {
        ppvVar27[-1] = (void *)0x100000001;
        ppvVar27[-2] = (void *)0x100000001;
        ppvVar27[1] = (void *)0x100000001;
        *ppvVar27 = (void *)0x100000001;
        uVar36 = uVar36 - 8;
        ppvVar27 = ppvVar27 + 4;
      } while (uVar36 != 0);
      if (uVar24 == uVar20) goto LAB_003147ec;
    }
    lVar21 = uVar20 - uVar24;
    puVar25 = (undefined4 *)((long)local_150 + uVar24 * 4);
    do {
      lVar21 = lVar21 + -1;
      *puVar25 = 1;
      puVar25 = puVar25 + 1;
    } while (lVar21 != 0);
  }
LAB_003147ec:
  piVar16 = *(int **)(param_8 + 2);
  if (iVar4 < 6) {
    piVar16 = param_8 + 2;
  }
  memcpy((void *)((long)local_150 + (long)(int)uVar34 * 4),piVar16,(long)iVar4 << 2);
  iVar4 = *param_10;
  if (4 < iVar4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar34 = 4 - iVar4;
  local_178._0_4_ = 4;
  if (0 < (int)uVar34) {
    uVar20 = (ulong)uVar34;
    if (uVar34 < 8) {
      uVar24 = 0;
    }
    else {
      uVar24 = uVar20 & 0xfffffff8;
      puVar28 = &uStack_160;
      uVar36 = uVar24;
      do {
        puVar28[-1] = 0x100000001;
        puVar28[-2] = 0x100000001;
        puVar28[1] = 0x100000001;
        *puVar28 = 0x100000001;
        uVar36 = uVar36 - 8;
        puVar28 = puVar28 + 4;
      } while (uVar36 != 0);
      if (uVar24 == uVar20) goto LAB_00314890;
    }
    lVar21 = uVar20 - uVar24;
    puVar25 = (undefined4 *)((long)&local_178 + (uVar24 + 2) * 4);
    do {
      lVar21 = lVar21 + -1;
      *puVar25 = 1;
      puVar25 = puVar25 + 1;
    } while (lVar21 != 0);
  }
LAB_00314890:
  piVar16 = *(int **)(param_10 + 2);
  if (iVar4 < 6) {
    piVar16 = param_10 + 2;
  }
  memcpy((void *)((long)&local_170 + (long)(int)uVar34 * 4),piVar16,(long)iVar4 << 2);
  iVar4 = *param_12;
  if (4 < iVar4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar34 = 4 - iVar4;
  local_198[0] = 4;
  if (0 < (int)uVar34) {
    uVar20 = (ulong)uVar34;
    if (uVar34 < 8) {
      uVar24 = 0;
    }
    else {
      uVar24 = uVar20 & 0xfffffff8;
      pppppppuVar29 = local_190 + 2;
      uVar36 = uVar24;
      do {
        pppppppuVar29[-1] = (undefined8 ******)0x100000001;
        pppppppuVar29[-2] = (undefined8 ******)0x100000001;
        pppppppuVar29[1] = (undefined8 ******)0x100000001;
        *pppppppuVar29 = (undefined8 ******)0x100000001;
        uVar36 = uVar36 - 8;
        pppppppuVar29 = pppppppuVar29 + 4;
      } while (uVar36 != 0);
      if (uVar24 == uVar20) goto LAB_00314934;
    }
    lVar21 = uVar20 - uVar24;
    puVar25 = (undefined4 *)((long)local_190 + uVar24 * 4);
    do {
      lVar21 = lVar21 + -1;
      *puVar25 = 1;
      puVar25 = puVar25 + 1;
    } while (lVar21 != 0);
  }
LAB_00314934:
  pppppppuVar29 = local_190;
  piVar16 = *(int **)(param_12 + 2);
  if (iVar4 < 6) {
    piVar16 = param_12 + 2;
  }
  memcpy((void *)((long)pppppppuVar29 + (long)(int)uVar34 * 4),piVar16,(long)iVar4 << 2);
  iVar4 = *param_14;
  if (4 < iVar4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar34 = 4 - iVar4;
  local_1b8._0_4_ = 4;
  if (0 < (int)uVar34) {
    uVar20 = (ulong)uVar34;
    if (uVar34 < 8) {
      uVar24 = 0;
    }
    else {
      uVar24 = uVar20 & 0xfffffff8;
      pppppppuVar30 = local_1b0 + 2;
      uVar36 = uVar24;
      do {
        pppppppuVar30[-1] = (undefined8 ******)0x100000001;
        pppppppuVar30[-2] = (undefined8 ******)0x100000001;
        pppppppuVar30[1] = (undefined8 ******)0x100000001;
        *pppppppuVar30 = (undefined8 ******)0x100000001;
        uVar36 = uVar36 - 8;
        pppppppuVar30 = pppppppuVar30 + 4;
      } while (uVar36 != 0);
      if (uVar24 == uVar20) goto LAB_003149d8;
    }
    lVar21 = uVar20 - uVar24;
    puVar25 = (undefined4 *)((long)local_1b0 + uVar24 * 4);
    do {
      lVar21 = lVar21 + -1;
      *puVar25 = 1;
      puVar25 = puVar25 + 1;
    } while (lVar21 != 0);
  }
LAB_003149d8:
  pppppppuVar30 = local_1b0;
  piVar16 = *(int **)(param_14 + 2);
  if (iVar4 < 6) {
    piVar16 = param_14 + 2;
  }
  memcpy((void *)((long)pppppppuVar30 + (long)(int)uVar34 * 4),piVar16,(long)iVar4 << 2);
  iVar4 = *param_16;
  if (4 < iVar4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar34 = 4 - iVar4;
  local_1d8[0] = 4;
  if (0 < (int)uVar34) {
    uVar20 = (ulong)uVar34;
    if (uVar34 < 8) {
      uVar24 = 0;
    }
    else {
      uVar24 = uVar20 & 0xfffffff8;
      piVar16 = aiStack_1c0;
      uVar36 = uVar24;
      do {
        piVar16[-2] = 1;
        piVar16[-1] = 1;
        piVar16[-4] = 1;
        piVar16[-3] = 1;
        piVar16[2] = 1;
        piVar16[3] = 1;
        piVar16[0] = 1;
        piVar16[1] = 1;
        uVar36 = uVar36 - 8;
        piVar16 = piVar16 + 8;
      } while (uVar36 != 0);
      if (uVar24 == uVar20) goto LAB_00314a7c;
    }
    lVar21 = uVar20 - uVar24;
    piVar16 = local_1d0 + uVar24;
    do {
      lVar21 = lVar21 + -1;
      *piVar16 = 1;
      piVar16 = piVar16 + 1;
    } while (lVar21 != 0);
  }
LAB_00314a7c:
  piVar16 = local_1d0;
  piVar19 = *(int **)(param_16 + 2);
  if (iVar4 < 6) {
    piVar19 = param_16 + 2;
  }
  memcpy(piVar16 + (int)uVar34,piVar19,(long)iVar4 << 2);
  iVar4 = *param_18;
  if (4 < iVar4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar34 = 4 - iVar4;
  local_1f8 = 4;
  if (0 < (int)uVar34) {
    uVar20 = (ulong)uVar34;
    if (uVar34 < 8) {
      uVar24 = 0;
    }
    else {
      uVar24 = uVar20 & 0xfffffff8;
      pppppppuVar12 = local_1f0 + 2;
      uVar36 = uVar24;
      do {
        pppppppuVar12[-1] = (undefined8 ******)0x100000001;
        pppppppuVar12[-2] = (undefined8 ******)0x100000001;
        pppppppuVar12[1] = (undefined8 ******)0x100000001;
        *pppppppuVar12 = (undefined8 ******)0x100000001;
        uVar36 = uVar36 - 8;
        pppppppuVar12 = pppppppuVar12 + 4;
      } while (uVar36 != 0);
      if (uVar24 == uVar20) goto LAB_00314b20;
    }
    lVar21 = uVar20 - uVar24;
    puVar25 = (undefined4 *)((long)local_1f0 + uVar24 * 4);
    do {
      lVar21 = lVar21 + -1;
      *puVar25 = 1;
      puVar25 = puVar25 + 1;
    } while (lVar21 != 0);
  }
LAB_00314b20:
  piVar19 = *(int **)(param_18 + 2);
  if (iVar4 < 6) {
    piVar19 = param_18 + 2;
  }
  memcpy((void *)((long)local_1f0 + (long)(int)uVar34 * 4),piVar19,(long)iVar4 << 2);
  uVar34 = (uint)local_178;
  uVar20 = (ulong)(uint)local_178;
  lVar21 = (long)(int)(uint)local_178;
  local_218[0] = (uint)local_178;
  if ((int)(uint)local_178 < 6) {
    pppppppuVar12 = local_210;
  }
  else {
    pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0(uVar20 << 2);
    local_210[0] = pppppppuVar12;
  }
  pppppppuVar10 = local_170;
  sVar38 = lVar21 << 2;
  pppppppuVar13 = local_170;
  if ((int)uVar34 < 6) {
    pppppppuVar13 = &local_170;
  }
  memcpy(pppppppuVar12,pppppppuVar13,sVar38);
  uVar9 = local_198[0];
  uVar36 = (ulong)local_198[0];
  lVar21 = (long)(int)local_198[0];
  local_238[0] = local_198[0];
  if ((int)local_198[0] < 6) {
    pppppppuVar12 = local_230;
  }
  else {
    pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0(uVar36 << 2);
    local_230[0] = pppppppuVar12;
  }
  __n_00 = lVar21 << 2;
  pppppppuVar2 = local_190[0];
  if ((int)uVar9 < 6) {
    pppppppuVar2 = pppppppuVar29;
  }
  memcpy(pppppppuVar12,pppppppuVar2,__n_00);
  uVar11 = (uint)local_1b8;
  uVar24 = (ulong)(uint)local_1b8;
  lVar21 = (long)(int)(uint)local_1b8;
  local_258[0] = (uint)local_1b8;
  if ((int)(uint)local_1b8 < 6) {
    pppppppuVar12 = local_250;
    __src = pppppppuVar30;
  }
  else {
    pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0(uVar24 << 2);
    __src = local_1b0[0];
    local_250[0] = pppppppuVar12;
  }
  __n = lVar21 << 2;
  memcpy(pppppppuVar12,__src,__n);
  FUN_003172dc(&local_118,0,&local_138,0,local_218,0,local_238,0,local_258,0);
  if ((5 < (int)local_258[0]) && (local_250[0] != (undefined8 *******)0x0)) {
    free(local_250[0]);
  }
  if ((5 < (int)local_238[0]) && (local_230[0] != (undefined8 *******)0x0)) {
    free(local_230[0]);
  }
  if ((5 < (int)local_218[0]) && (local_210[0] != (undefined8 *******)0x0)) {
    free(local_210[0]);
  }
  local_278[0] = uVar34;
  if ((int)uVar34 < 6) {
    pppppppuVar12 = local_270;
  }
  else {
    pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0(uVar20 << 2);
    local_270[0] = pppppppuVar12;
  }
  memcpy(pppppppuVar12,pppppppuVar13,sVar38);
  local_298[0] = uVar9;
  if ((int)uVar9 < 6) {
    pppppppuVar12 = local_290;
  }
  else {
    pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0(uVar36 << 2);
    local_290[0] = pppppppuVar12;
  }
  memcpy(pppppppuVar12,pppppppuVar2,__n_00);
  local_2b8[0] = uVar11;
  if ((int)uVar11 < 6) {
    pppppppuVar12 = local_2b0;
  }
  else {
    pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0(uVar24 << 2);
    local_2b0[0] = pppppppuVar12;
  }
  memcpy(pppppppuVar12,__src,__n);
  FUN_003172dc(&local_118,1,&local_138,1,local_278,1,local_298,1,local_2b8,1);
  if ((5 < (int)local_2b8[0]) && (local_2b0[0] != (undefined8 *******)0x0)) {
    free(local_2b0[0]);
  }
  if ((5 < (int)local_298[0]) && (local_290[0] != (undefined8 *******)0x0)) {
    free(local_290[0]);
  }
  if ((5 < (int)local_278[0]) && (local_270[0] != (undefined8 *******)0x0)) {
    free(local_270[0]);
  }
  local_2d8[0] = uVar34;
  if ((int)uVar34 < 6) {
    pppppppuVar12 = local_2d0;
  }
  else {
    pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0(uVar20 << 2);
    local_2d0[0] = pppppppuVar12;
  }
  memcpy(pppppppuVar12,pppppppuVar13,sVar38);
  local_2f8[0] = uVar9;
  if ((int)uVar9 < 6) {
    pppppppuVar12 = local_2f0;
  }
  else {
    pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0(uVar36 << 2);
    local_2f0[0] = pppppppuVar12;
  }
  memcpy(pppppppuVar12,pppppppuVar2,__n_00);
  local_318[0] = uVar11;
  if ((int)uVar11 < 6) {
    pppppppuVar12 = local_310;
  }
  else {
    pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0(uVar24 << 2);
    local_310[0] = pppppppuVar12;
  }
  memcpy(pppppppuVar12,__src,__n);
  FUN_003172dc(&local_118,2,&local_138,2,local_2d8,2,local_2f8,2,local_318,2);
  if ((5 < (int)local_318[0]) && (local_310[0] != (undefined8 *******)0x0)) {
    free(local_310[0]);
  }
  if ((5 < (int)local_2f8[0]) && (local_2f0[0] != (undefined8 *******)0x0)) {
    free(local_2f0[0]);
  }
  if ((5 < (int)local_2d8[0]) && (local_2d0[0] != (undefined8 *******)0x0)) {
    free(local_2d0[0]);
  }
  local_338 = uVar9;
  if ((int)uVar9 < 6) {
    pppppppuVar12 = local_330;
  }
  else {
    pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0(uVar36 << 2);
    local_330[0] = pppppppuVar12;
  }
  memcpy(pppppppuVar12,pppppppuVar2,__n_00);
  local_358 = uVar11;
  pppppppuVar12 = local_350;
  if ((int)uVar11 < 6) {
    memcpy(local_350,__src,__n);
    pppppppuVar13 = &local_f0;
    local_f8 = CONCAT44(local_f8._4_4_,uVar11);
    pppppppuVar2 = local_350[0];
  }
  else {
    local_350[0] = (undefined8 *******)thunk_FUN_004855e0(uVar24 << 2);
    memcpy(local_350[0],__src,__n);
    local_f8 = CONCAT44(local_f8._4_4_,uVar11);
    pppppppuVar13 = (undefined8 *******)thunk_FUN_004855e0(uVar24 << 2);
    pppppppuVar12 = local_350[0];
    pppppppuVar2 = local_350[0];
    local_f0 = pppppppuVar13;
  }
  local_350[0] = pppppppuVar2;
  memcpy(pppppppuVar13,pppppppuVar12,__n);
  piVar19 = (int *)((long)local_f0 + 0xc);
  if ((int)uVar11 < 6) {
    piVar19 = (int *)((long)&local_e8 + 4);
  }
  piVar31 = (int *)((long)pppppppuVar10 + 0xc);
  if ((int)uVar34 < 6) {
    piVar31 = &iStack_164;
  }
  iVar39 = *piVar31;
  iVar4 = *piVar19;
  if ((local_f0 != (undefined8 *******)0x0) && (5 < (int)uVar11)) {
    free(local_f0);
  }
  if (iVar39 <= iVar4) {
    iVar4 = iVar39;
  }
  if (pppppppuVar2 != (undefined8 *******)0x0 && 5 < (int)uVar11) {
    free(pppppppuVar2);
  }
  if ((5 < (int)uVar9) && (local_330[0] != (undefined8 *******)0x0)) {
    free(local_330[0]);
  }
  local_3c8 = (long *)0x0;
  local_3c0 = (long *)0x0;
  local_3b8 = (long *)0x0;
  plVar14 = (long *)FUN_004855e0(8);
  local_3a8 = plVar14 + 1;
  *plVar14 = param_3;
  local_3b0 = plVar14;
  plStack_3a0 = local_3a8;
  local_3b0 = (long *)FUN_004855e0(0x10);
  local_3a8 = local_3b0 + 2;
  plStack_3a0 = local_3b0 + 2;
  *local_3b0 = *plVar14;
  local_3b0[1] = param_5;
  free(plVar14);
  plVar14 = local_3c8;
  if (local_3c0 < local_3b8) {
    *local_3c0 = (long)&local_118;
    local_3c0 = local_3c0 + 1;
  }
  else {
    sVar38 = (long)local_3c0 - (long)local_3c8;
    uVar20 = ((long)sVar38 >> 3) + 1;
    if (uVar20 >> 0x3d != 0) goto LAB_00315aac;
    uVar36 = (long)local_3b8 - (long)local_3c8 >> 2;
    if (uVar20 <= uVar36) {
      uVar20 = uVar36;
    }
    if (0xffffffffffffffe < (ulong)((long)local_3b8 - (long)local_3c8 >> 3)) {
      uVar20 = 0x1fffffffffffffff;
    }
    if (uVar20 == 0) {
      plVar15 = (long *)0x0;
    }
    else {
      if (uVar20 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      plVar15 = (long *)FUN_004855e0(uVar20 << 3);
    }
    plVar37 = plVar15 + ((long)sVar38 >> 3);
    *plVar37 = (long)&local_118;
    if (0 < (long)sVar38) {
      memcpy(plVar15,plVar14,sVar38);
    }
    local_3c8 = plVar15;
    local_3c0 = plVar37 + 1;
    local_3b8 = plVar15 + uVar20;
    if (plVar14 != (long *)0x0) {
      free(plVar14);
    }
  }
  plVar14 = local_3c8;
  if (local_3c0 < local_3b8) {
    *local_3c0 = (long)&local_138;
    local_3c0 = local_3c0 + 1;
  }
  else {
    sVar38 = (long)local_3c0 - (long)local_3c8;
    uVar20 = ((long)sVar38 >> 3) + 1;
    if (uVar20 >> 0x3d != 0) {
LAB_00315aac:
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_3c8);
    }
    uVar36 = (long)local_3b8 - (long)local_3c8 >> 2;
    if (uVar20 <= uVar36) {
      uVar20 = uVar36;
    }
    if (0xffffffffffffffe < (ulong)((long)local_3b8 - (long)local_3c8 >> 3)) {
      uVar20 = 0x1fffffffffffffff;
    }
    if (uVar20 == 0) {
      plVar15 = (long *)0x0;
    }
    else {
      if (uVar20 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      plVar15 = (long *)FUN_004855e0(uVar20 << 3);
    }
    plVar37 = plVar15 + ((long)sVar38 >> 3);
    *plVar37 = (long)&local_138;
    if (0 < (long)sVar38) {
      memcpy(plVar15,plVar14,sVar38);
    }
    local_3c8 = plVar15;
    local_3c0 = plVar37 + 1;
    local_3b8 = plVar15 + uVar20;
    if (plVar14 != (long *)0x0) {
      free(plVar14);
    }
  }
  plVar15 = local_3b0;
  plVar14 = local_3c8;
  uVar20 = (ulong)local_1d8[0];
  piVar19 = (int *)CONCAT44(local_1d0[1],local_1d0[0]);
  if ((int)local_1d8[0] < 6) {
    lVar21 = (long)local_1d0[0] * (long)local_1d0[1] * (long)(int)uStack_1c8;
    if (local_1d8[0] == 5) {
      lVar22 = 1;
      iVar39 = 1;
      piVar19 = aiStack_1c0;
      do {
        lVar22 = lVar22 + -1;
        iVar39 = iVar39 * *piVar19;
        piVar19 = piVar19 + 1;
      } while (lVar22 != 0);
    }
    else {
      iVar39 = 1;
    }
  }
  else {
    uVar36 = uVar20 - 4;
    lVar21 = (long)*piVar19 * (long)piVar19[1] * (long)piVar19[2];
    if (uVar36 < 2) {
      iVar39 = 1;
      lVar22 = 4;
    }
    else {
      uVar17 = uVar36 & 0xfffffffffffffffe;
      piVar31 = piVar19 + 5;
      iVar40 = 1;
      lVar22 = uVar17 + 4;
      iVar39 = 1;
      uVar24 = uVar17;
      do {
        piVar1 = piVar31 + -1;
        iVar41 = *piVar31;
        uVar24 = uVar24 - 2;
        piVar31 = piVar31 + 2;
        iVar40 = iVar40 * *piVar1;
        iVar39 = iVar39 * iVar41;
      } while (uVar24 != 0);
      iVar39 = iVar39 * iVar40;
      if (uVar36 == uVar17) goto joined_r0x00315434;
    }
    lVar26 = uVar20 - lVar22;
    piVar19 = piVar19 + lVar22;
    do {
      lVar26 = lVar26 + -1;
      iVar39 = iVar39 * *piVar19;
      piVar19 = piVar19 + 1;
    } while (lVar26 != 0);
  }
joined_r0x00315434:
  if ((0 < lVar21) &&
     (uVar36 = (long)local_3a8 - (long)local_3b0, ((uint)uVar36 >> 3 & 0xffff) != 0)) {
    lVar22 = 0;
    __dest = param_17;
    do {
      uVar20 = uVar36 >> 3 & 0xffff;
      plVar35 = plVar15;
      plVar37 = plVar14;
      do {
        piVar19 = (int *)*plVar37;
        if (*piVar19 < 6) {
          piVar19 = piVar19 + 5;
        }
        else {
          piVar19 = (int *)(*(long *)(piVar19 + 2) + 0xc);
        }
        uVar34 = *piVar19 * iVar39;
        uVar24 = -(ulong)(uVar34 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar34 << 2;
        memcpy(__dest,(void *)(*plVar35 + (long)(int)(uVar34 * (int)lVar22) * 4),uVar24);
        __dest = (void *)((long)__dest + uVar24);
        uVar20 = uVar20 - 1;
        plVar37 = plVar37 + 1;
        plVar35 = plVar35 + 1;
      } while (uVar20 != 0);
      lVar22 = lVar22 + 1;
    } while (lVar22 != lVar21);
    uVar20 = (ulong)local_1d8[0];
  }
  uVar9 = local_1f8;
  uVar34 = *param_6;
  uVar36 = (ulong)uVar34;
  uVar24 = (ulong)(uVar34 - 1);
  puVar23 = *(uint **)(param_6 + 2);
  if ((int)uVar34 < 6) {
    puVar23 = param_6 + 2;
  }
  puVar23 = (uint *)((long)puVar23 +
                    (-(ulong)(uVar34 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2));
  uVar11 = *puVar23;
  uVar18 = (uint)uVar20;
  local_390 = (long *)((ulong)uVar11 << 0x20);
  if ((int)uVar18 < 6) {
    if (0 < (int)uVar18) goto joined_r0x003153c0;
    iVar39 = 1;
  }
  else {
    piVar16 = (int *)CONCAT44(local_1d0[1],local_1d0[0]);
joined_r0x003153c0:
    if (uVar18 < 8) {
      uVar32 = 0;
      iVar39 = 1;
    }
    else {
      uVar32 = uVar20 & 0xfffffff8;
      piVar19 = piVar16 + 4;
      iVar39 = 1;
      iVar40 = 1;
      iVar41 = 1;
      iVar42 = 1;
      iVar43 = 1;
      iVar44 = 1;
      iVar45 = 1;
      iVar46 = 1;
      uVar17 = uVar32;
      do {
        piVar31 = piVar19 + -4;
        piVar1 = piVar19 + -2;
        piVar8 = piVar19 + 2;
        uVar47 = *(undefined8 *)piVar19;
        uVar17 = uVar17 - 8;
        piVar19 = piVar19 + 8;
        iVar39 = (int)*(undefined8 *)piVar31 * iVar39;
        iVar40 = (int)((ulong)*(undefined8 *)piVar31 >> 0x20) * iVar40;
        iVar41 = (int)*(undefined8 *)piVar1 * iVar41;
        iVar42 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) * iVar42;
        iVar43 = (int)uVar47 * iVar43;
        iVar44 = (int)((ulong)uVar47 >> 0x20) * iVar44;
        iVar45 = (int)*(undefined8 *)piVar8 * iVar45;
        iVar46 = (int)((ulong)*(undefined8 *)piVar8 >> 0x20) * iVar46;
      } while (uVar17 != 0);
      iVar39 = iVar43 * iVar39 * iVar45 * iVar41 * iVar44 * iVar40 * iVar46 * iVar42;
      if (uVar32 == uVar20) goto LAB_00315440;
    }
    lVar21 = uVar20 - uVar32;
    piVar16 = piVar16 + uVar32;
    do {
      lVar21 = lVar21 + -1;
      iVar39 = *piVar16 * iVar39;
      piVar16 = piVar16 + 1;
    } while (lVar21 != 0);
  }
LAB_00315440:
  uVar5 = 0;
  if (uVar11 != 0) {
    uVar5 = iVar39 / (int)uVar11;
  }
  iStack_3e4 = 1;
  local_380 = (undefined1 *)((ulong)local_380 & 0xffffffffffffff00);
  iStack_3dc = 0;
  local_388 = (undefined8 *)(ulong)uVar5;
  local_3e8 = 1;
  local_3e0 = *puVar23;
  puVar23 = *(uint **)(param_6 + 2);
  if ((int)uVar34 < 6) {
    puVar23 = param_6 + 2;
  }
  if (0 < (int)uVar34) {
    if (uVar34 == 1) {
      uVar32 = 0;
      iStack_3e4 = 1;
    }
    else {
      uVar20 = 0;
      uVar32 = uVar36 & 0xfffffffe;
      puVar33 = puVar23 + 1;
      iVar39 = 1;
      iStack_3e4 = 1;
      uVar17 = uVar24;
      do {
        if (uVar17 == 0) {
          uVar34 = 1;
          if ((uVar20 | 1) == uVar24) goto LAB_00315504;
LAB_003154bc:
          uVar11 = *puVar33;
        }
        else {
          uVar34 = puVar33[-1];
          if ((uVar20 | 1) != uVar24) goto LAB_003154bc;
LAB_00315504:
          uVar11 = 1;
        }
        uVar20 = uVar20 + 2;
        iVar39 = uVar34 * iVar39;
        iStack_3e4 = uVar11 * iStack_3e4;
        puVar33 = puVar33 + 2;
        uVar17 = uVar17 - 2;
      } while (uVar20 != uVar32);
      iStack_3e4 = iStack_3e4 * iVar39;
      if (uVar32 == uVar36) goto LAB_0031551c;
    }
    lVar21 = uVar36 - uVar32;
    puVar23 = puVar23 + uVar32;
    lVar22 = uVar24 - uVar32;
    do {
      if (lVar22 == 0) {
        uVar34 = 1;
      }
      else {
        uVar34 = *puVar23;
      }
      iStack_3e4 = uVar34 * iStack_3e4;
      lVar21 = lVar21 + -1;
      puVar23 = puVar23 + 1;
      lVar22 = lVar22 + -1;
    } while (lVar21 != 0);
  }
LAB_0031551c:
  uVar36 = (ulong)local_1f8;
  uStack_3d8 = 0;
  uVar20 = -(ulong)(local_1f8 - 1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(local_1f8 - 1) << 2;
  puVar23 = (uint *)((long)local_1f0[0] + uVar20);
  puVar33 = (uint *)((long)local_1f0 + uVar20);
  puVar3 = puVar23;
  if ((int)local_1f8 < 6) {
    puVar3 = puVar33;
  }
  local_3f8 = local_3f8 & 0xffffffffffffff00;
  pppppppuVar12 = local_1f0[0];
  if ((int)local_1f8 < 6) {
    pppppppuVar12 = local_1f0;
  }
  local_408 = (ulong)*puVar3 << 0x20;
  if ((int)local_1f8 < 1) {
    uVar34 = 1;
  }
  else {
    uVar20 = (ulong)(local_1f8 - 1);
    if (local_1f8 == 1) {
      uVar32 = 0;
      uVar34 = 1;
    }
    else {
      uVar24 = 0;
      uVar32 = uVar36 & 0xfffffffe;
      piVar16 = (int *)((long)pppppppuVar12 + 4);
      iVar39 = 1;
      iVar40 = 1;
      uVar17 = uVar20;
      do {
        if (uVar17 == 0) {
          iVar41 = 1;
          if ((uVar24 | 1) == uVar20) goto LAB_0031561c;
LAB_003155d4:
          iVar42 = *piVar16;
        }
        else {
          iVar41 = piVar16[-1];
          if ((uVar24 | 1) != uVar20) goto LAB_003155d4;
LAB_0031561c:
          iVar42 = 1;
        }
        uVar24 = uVar24 + 2;
        iVar39 = iVar41 * iVar39;
        iVar40 = iVar42 * iVar40;
        piVar16 = piVar16 + 2;
        uVar17 = uVar17 - 2;
      } while (uVar24 != uVar32);
      uVar34 = iVar40 * iVar39;
      if (uVar32 == uVar36) goto LAB_00315630;
    }
    lVar22 = uVar36 - uVar32;
    piVar16 = (int *)((long)pppppppuVar12 + uVar32 * 4);
    lVar21 = uVar20 - uVar32;
    do {
      if (lVar21 == 0) {
        iVar39 = 1;
      }
      else {
        iVar39 = *piVar16;
      }
      uVar34 = iVar39 * uVar34;
      lVar22 = lVar22 + -1;
      piVar16 = piVar16 + 1;
      lVar21 = lVar21 + -1;
    } while (lVar22 != 0);
  }
LAB_00315630:
  local_400 = (ulong)uVar34;
  local_f0 = (undefined8 *******)0x0;
  local_f8 = 0;
  local_e8 = 0;
  local_e0 = param_9;
  local_d8 = 0x7f7fffffff7fffff;
  FUN_00281484(&local_3e8,param_7,&local_390,param_17,&local_408,param_19,&local_f8,param_20);
  uVar5 = (uint)local_178;
  uVar11 = local_198[0];
  uVar34 = (uint)local_1b8;
  uVar20 = (ulong)local_198[0];
  if ((int)uVar9 < 6) {
    puVar23 = puVar33;
  }
  local_c0 = param_19 + (long)iVar4 * 4;
  local_98 = param_19 + (long)iVar4 * 8;
  pppppppuVar12 = local_170;
  if ((int)(uint)local_178 < 6) {
    pppppppuVar12 = &local_170;
  }
  uVar6 = local_198[0] - 1;
  if ((int)local_198[0] < 6) {
    local_3e0 = *(int *)((long)pppppppuVar29 + (long)(int)uVar6 * 4);
    if (0 < (int)local_198[0]) goto LAB_003156d0;
    lVar21 = 1;
  }
  else {
    local_3e0 = *(int *)((long)local_190[0] + (long)(int)uVar6 * 4);
    pppppppuVar29 = local_190[0];
LAB_003156d0:
    uVar36 = (ulong)uVar6;
    if (local_198[0] < 2) {
      uVar32 = 0;
      iVar40 = 1;
LAB_003157dc:
      lVar22 = uVar20 - uVar32;
      piVar16 = (int *)((long)pppppppuVar29 + uVar32 * 4);
      lVar21 = uVar36 - uVar32;
      do {
        if (lVar21 == 0) {
          iVar39 = 1;
        }
        else {
          iVar39 = *piVar16;
        }
        iVar40 = iVar39 * iVar40;
        lVar22 = lVar22 + -1;
        piVar16 = piVar16 + 1;
        lVar21 = lVar21 + -1;
      } while (lVar22 != 0);
    }
    else {
      uVar24 = 0;
      uVar32 = uVar20 & 0xfffffffe;
      piVar16 = (int *)((long)pppppppuVar29 + 4);
      iVar39 = 1;
      iVar40 = 1;
      uVar17 = uVar36;
      do {
        if (uVar17 == 0) {
          iVar41 = 1;
          if ((uVar24 | 1) == uVar36) goto LAB_00315784;
LAB_0031573c:
          iVar42 = *piVar16;
        }
        else {
          iVar41 = piVar16[-1];
          if ((uVar24 | 1) != uVar36) goto LAB_0031573c;
LAB_00315784:
          iVar42 = 1;
        }
        uVar24 = uVar24 + 2;
        iVar39 = iVar41 * iVar39;
        iVar40 = iVar42 * iVar40;
        piVar16 = piVar16 + 2;
        uVar17 = uVar17 - 2;
      } while (uVar24 != uVar32);
      iVar40 = iVar40 * iVar39;
      if (uVar32 != uVar20) goto LAB_003157dc;
    }
    lVar21 = (long)iVar40;
  }
  uVar20 = (ulong)(uint)local_1b8;
  lVar22 = (long)(int)*puVar23;
  local_70 = (long)*(int *)((long)pppppppuVar12 +
                           (-(ulong)((uint)local_178 - 1 >> 0x1f) & 0xfffffffc00000000 |
                           (ulong)((uint)local_178 - 1) << 2));
  local_360 = (long)(int)local_3e0;
  uVar6 = (uint)local_1b8 - 1;
  local_3e8 = (undefined4)param_13;
  iStack_3e4 = (int)((ulong)param_13 >> 0x20);
  iStack_3dc = (int)local_3e0 >> 0x1f;
  uStack_3d8 = (undefined1)lVar21;
  uStack_3d7 = (undefined7)((ulong)lVar21 >> 8);
  if ((int)(uint)local_1b8 < 6) {
    iVar39 = *(int *)((long)pppppppuVar30 + (long)(int)uVar6 * 4);
    if ((int)(uint)local_1b8 < 1) {
      local_3f8 = 1;
      goto LAB_003158b4;
    }
  }
  else {
    iVar39 = *(int *)((long)local_1b0[0] + (long)(int)uVar6 * 4);
    pppppppuVar30 = local_1b0[0];
  }
  uVar36 = (ulong)uVar6;
  if ((uint)local_1b8 < 2) {
    uVar32 = 0;
    iVar41 = 1;
LAB_00315a40:
    lVar26 = uVar20 - uVar32;
    piVar16 = (int *)((long)pppppppuVar30 + uVar32 * 4);
    lVar21 = uVar36 - uVar32;
    do {
      if (lVar21 == 0) {
        iVar40 = 1;
      }
      else {
        iVar40 = *piVar16;
      }
      iVar41 = iVar40 * iVar41;
      lVar26 = lVar26 + -1;
      piVar16 = piVar16 + 1;
      lVar21 = lVar21 + -1;
    } while (lVar26 != 0);
  }
  else {
    uVar24 = 0;
    uVar32 = uVar20 & 0xfffffffe;
    piVar16 = (int *)((long)pppppppuVar30 + 4);
    iVar40 = 1;
    iVar41 = 1;
    uVar17 = uVar36;
    do {
      if (uVar17 == 0) {
        iVar42 = 1;
        if ((uVar24 | 1) == uVar36) goto LAB_00315898;
LAB_00315850:
        iVar43 = *piVar16;
      }
      else {
        iVar42 = piVar16[-1];
        if ((uVar24 | 1) != uVar36) goto LAB_00315850;
LAB_00315898:
        iVar43 = 1;
      }
      uVar24 = uVar24 + 2;
      iVar40 = iVar42 * iVar40;
      iVar41 = iVar43 * iVar41;
      piVar16 = piVar16 + 2;
      uVar17 = uVar17 - 2;
    } while (uVar24 != uVar32);
    iVar41 = iVar41 * iVar40;
    if (uVar32 != uVar20) goto LAB_00315a40;
  }
  local_3f8 = (ulong)iVar41;
LAB_003158b4:
  local_e0 = param_19;
  local_378 = (long *)&local_3e8;
  local_80 = param_11;
  local_408 = param_15;
  alStack_370[0] = param_13;
  local_400 = (long)iVar39;
  local_390 = alStack_370;
  local_388 = &local_f8;
  local_380 = auStack_398;
  local_d0 = lVar22;
  local_b0 = lVar22;
  local_88 = lVar22;
  FUN_0031749c(&local_390);
  local_c8 = CONCAT44(iStack_3e4,local_3e8);
  local_b8 = CONCAT44(iStack_3dc,local_3e0);
  local_378 = &local_408;
  alStack_370[0] = param_15;
  local_390 = alStack_370;
  local_388 = &local_f8;
  local_380 = auStack_398;
  local_360 = (long)iVar39;
  local_e8 = param_19 + (long)iVar4 * 0xc;
  local_d8 = lVar22;
  FUN_00317f60(&local_390);
  if (local_3c8 != (long *)0x0) {
    local_3c0 = local_3c8;
    free(local_3c8);
  }
  if (local_3b0 != (long *)0x0) {
    local_3a8 = local_3b0;
    free(local_3b0);
  }
  if ((local_1f0[0] != (undefined8 *******)0x0) && (5 < (int)uVar9)) {
    free(local_1f0[0]);
  }
  if ((5 < (int)uVar18) && ((void *)CONCAT44(local_1d0[1],local_1d0[0]) != (void *)0x0)) {
    free((void *)CONCAT44(local_1d0[1],local_1d0[0]));
  }
  if ((5 < (int)uVar34) && (local_1b0[0] != (undefined8 *******)0x0)) {
    free(local_1b0[0]);
  }
  if ((5 < (int)uVar11) && (local_190[0] != (undefined8 *******)0x0)) {
    free(local_190[0]);
  }
  if ((5 < (int)uVar5) && (local_170 != (undefined8 *******)0x0)) {
    free(local_170);
  }
  if ((5 < local_158[0]) && (local_150[0] != (void *)0x0)) {
    free(local_150[0]);
  }
  if ((5 < (int)local_138) && (local_130[0] != (void *)0x0)) {
    free(local_130[0]);
  }
  if ((5 < (int)local_118) && (local_110[0] != (void *)0x0)) {
    free(local_110[0]);
  }
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

