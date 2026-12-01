// rea decompile_all
// name: FUN_00356880
// address: 0x356880
// body: available
// range: 0x356880-0x356ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x356eb8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x356ebc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x356ec0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x356ec4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00356e50) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff40 : 0x00356aec */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00356880(char *param_1,int *param_2,long param_3,int *param_4,uint *param_5,int *param_6,
                 undefined2 *param_7)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  char cVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  long lVar23;
  uint *puVar24;
  uint *__ptr;
  uint *puVar25;
  short *psVar26;
  short *psVar27;
  ulong uVar28;
  ulong uVar29;
  short *psVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  undefined4 *puVar34;
  uint *puVar35;
  long *plVar36;
  void **ppvVar37;
  undefined8 *puVar38;
  short *psVar39;
  int iVar40;
  undefined2 *puVar41;
  undefined2 *puVar42;
  long lVar43;
  undefined2 *local_110;
  int local_100;
  int local_e4;
  undefined2 *local_d8;
  uint local_c0 [2];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  int local_a8 [2];
  void *local_a0 [3];
  int local_88 [2];
  uint local_80 [2];
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar23 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar23 + 0x28);
  iVar18 = *param_2;
  if (4 < iVar18) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar22 = 4 - iVar18;
  local_88[0] = 4;
  if (0 < (int)uVar22) {
    uVar31 = (ulong)uVar22;
    if (uVar22 < 8) {
      uVar33 = 0;
    }
    else {
      uVar33 = uVar31 & 0xfffffff8;
      plVar36 = alStack_70;
      uVar29 = uVar33;
      do {
        plVar36[-1] = 0x100000001;
        plVar36[-2] = 0x100000001;
        plVar36[1] = 0x100000001;
        *plVar36 = 0x100000001;
        uVar29 = uVar29 - 8;
        plVar36 = plVar36 + 4;
      } while (uVar29 != 0);
      if (uVar33 == uVar31) goto LAB_00356940;
    }
    lVar32 = uVar31 - uVar33;
    puVar35 = local_80 + uVar33;
    do {
      lVar32 = lVar32 + -1;
      *puVar35 = 1;
      puVar35 = puVar35 + 1;
    } while (lVar32 != 0);
  }
LAB_00356940:
  piVar12 = *(int **)(param_2 + 2);
  if (iVar18 < 6) {
    piVar12 = param_2 + 2;
  }
  memcpy(local_80 + (int)uVar22,piVar12,(long)iVar18 << 2);
  iVar18 = *param_4;
  if (4 < iVar18) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar22 = 4 - iVar18;
  local_a8[0] = 4;
  if (0 < (int)uVar22) {
    uVar31 = (ulong)uVar22;
    if (uVar22 < 8) {
      uVar33 = 0;
    }
    else {
      uVar33 = uVar31 & 0xfffffff8;
      ppvVar37 = local_a0 + 2;
      uVar29 = uVar33;
      do {
        ppvVar37[-1] = (void *)0x100000001;
        ppvVar37[-2] = (void *)0x100000001;
        ppvVar37[1] = (void *)0x100000001;
        *ppvVar37 = (void *)0x100000001;
        uVar29 = uVar29 - 8;
        ppvVar37 = ppvVar37 + 4;
      } while (uVar29 != 0);
      if (uVar33 == uVar31) goto LAB_003569e0;
    }
    lVar32 = uVar31 - uVar33;
    puVar34 = (undefined4 *)((long)local_a0 + uVar33 * 4);
    do {
      lVar32 = lVar32 + -1;
      *puVar34 = 1;
      puVar34 = puVar34 + 1;
    } while (lVar32 != 0);
  }
LAB_003569e0:
  piVar12 = *(int **)(param_4 + 2);
  if (iVar18 < 6) {
    piVar12 = param_4 + 2;
  }
  memcpy((void *)((long)local_a0 + (long)(int)uVar22 * 4),piVar12,(long)iVar18 << 2);
  iVar18 = *param_6;
  if (4 < iVar18) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar22 = 4 - iVar18;
  if (0 < (int)uVar22) {
    uVar31 = (ulong)uVar22;
    if (uVar22 < 8) {
      uVar33 = 0;
    }
    else {
      uVar33 = uVar31 & 0xfffffff8;
      puVar38 = &uStack_b0;
      uVar29 = uVar33;
      do {
        puVar38[-1] = 0x100000001;
        puVar38[-2] = 0x100000001;
        puVar38[1] = 0x100000001;
        *puVar38 = 0x100000001;
        uVar29 = uVar29 - 8;
        puVar38 = puVar38 + 4;
      } while (uVar29 != 0);
      if (uVar33 == uVar31) goto LAB_00356a80;
    }
    lVar32 = uVar31 - uVar33;
    puVar35 = local_c0 + uVar33;
    do {
      lVar32 = lVar32 + -1;
      *puVar35 = 1;
      puVar35 = puVar35 + 1;
    } while (lVar32 != 0);
  }
LAB_00356a80:
  piVar12 = *(int **)(param_6 + 2);
  if (iVar18 < 6) {
    piVar12 = param_6 + 2;
  }
  memcpy(local_c0 + (int)uVar22,piVar12,(long)iVar18 << 2);
  iVar18 = local_88[0];
  __ptr = (uint *)CONCAT44(local_80[1],local_80[0]);
  puVar35 = __ptr + 3;
  puVar24 = __ptr + 2;
  puVar25 = __ptr;
  if (local_88[0] < 6) {
    puVar35 = (uint *)((long)&uStack_78 + 4);
    puVar24 = (uint *)&uStack_78;
    puVar25 = local_80;
  }
  uVar22 = *param_5;
  uVar14 = param_5[1];
  uVar15 = puVar25[1];
  uVar16 = *puVar24;
  if ((int)*puVar25 <= (int)local_c0[0]) {
    local_c0[0] = *puVar25;
  }
  uVar9 = uStack_b8._4_4_;
  if ((int)*puVar35 <= (int)uStack_b8._4_4_) {
    uVar9 = *puVar35;
  }
  uVar4 = uVar22;
  if ((int)uVar22 < 0) {
    uVar4 = uVar22 + 1;
  }
  uVar5 = uVar14;
  if ((int)uVar14 < 0) {
    uVar5 = uVar14 + 1;
  }
  local_e4 = 0;
  if (uVar22 != 0) {
    local_e4 = (int)(uVar15 * 0x400 + ((int)uVar4 >> 1)) / (int)uVar22;
  }
  iVar40 = 0;
  if (uVar14 != 0) {
    iVar40 = (int)(uVar16 * 0x400 + ((int)uVar5 >> 1)) / (int)uVar14;
  }
  if ((1 < (int)uVar22) && (*param_1 != '\0')) {
    uVar5 = uVar22 - 1;
    uVar4 = uVar22;
    if (-1 < (int)uVar5) {
      uVar4 = uVar5;
    }
    local_e4 = 0;
    if (uVar5 != 0) {
      local_e4 = (int)(uVar15 * 0x400 + ((int)uVar4 >> 1) + -0x400) / (int)uVar5;
    }
  }
  if ((1 < (int)uVar14) && (*param_1 != '\0')) {
    uVar5 = uVar14 - 1;
    uVar4 = uVar14;
    if (-1 < (int)uVar5) {
      uVar4 = uVar5;
    }
    iVar40 = 0;
    if (uVar5 != 0) {
      iVar40 = (int)(uVar16 * 0x400 + ((int)uVar4 >> 1) + -0x400) / (int)uVar5;
    }
  }
  if (0 < (int)local_c0[0]) {
    local_100 = 0;
    lVar32 = (long)(int)uStack_b8._4_4_;
    iVar6 = local_e4;
    if (local_e4 < 0) {
      iVar6 = local_e4 + 1;
    }
    iVar7 = iVar40;
    if (iVar40 < 0) {
      iVar7 = iVar40 + 1;
    }
    uVar31 = 0;
    local_110 = param_7;
    do {
      if (0 < (int)uVar22) {
        uVar29 = 0;
        local_d8 = local_110;
        do {
          cVar17 = param_1[1];
          iVar19 = 0;
          if (cVar17 != '\0') {
            iVar19 = (iVar6 >> 1) + -0x200;
          }
          iVar19 = iVar19 + local_e4 * (int)uVar29;
          iVar1 = iVar19 + 0x3ff;
          iVar21 = iVar1;
          if (-1 < iVar19) {
            iVar21 = iVar19;
          }
          iVar20 = iVar19 + 0x7fe;
          if (-1 < iVar1) {
            iVar20 = iVar1;
          }
          if (0 < (int)uVar14) {
            iVar1 = iVar20 >> 10;
            if ((int)uVar15 <= iVar20 >> 10) {
              iVar1 = uVar15 - 1;
            }
            if (0 < (int)uVar9) {
              uVar4 = iVar21 >> 10 & (iVar21 >> 0x1f ^ 0xffffffffU);
              iVar19 = iVar19 + uVar4 * -0x400;
              iVar1 = (uint)uStack_78 * (local_100 + iVar1);
              iVar21 = (uint)uStack_78 * (local_100 + uVar4);
              uVar33 = 0;
              puVar41 = local_d8;
              while( true ) {
                iVar20 = 0;
                if (cVar17 != '\0') {
                  iVar20 = (iVar7 >> 1) + -0x200;
                }
                iVar20 = iVar20 + iVar40 * (int)uVar33;
                iVar2 = iVar20 + 0x3ff;
                iVar10 = iVar2;
                if (-1 < iVar20) {
                  iVar10 = iVar20;
                }
                iVar11 = iVar20 + 0x7fe;
                if (-1 < iVar2) {
                  iVar11 = iVar2;
                }
                uVar4 = iVar10 >> 10 & (iVar10 >> 0x1f ^ 0xffffffffU);
                iVar20 = iVar20 + uVar4 * -0x400;
                iVar2 = iVar11 >> 10;
                if ((int)uVar16 <= iVar11 >> 10) {
                  iVar2 = uVar16 - 1;
                }
                psVar26 = (short *)(param_3 + (long)(int)(uStack_78._4_4_ * (iVar1 + uVar4)) * 2);
                psVar27 = (short *)(param_3 + (long)(uStack_78._4_4_ * (iVar1 + iVar2)) * 2);
                uVar28 = (ulong)uVar9;
                psVar30 = (short *)(param_3 + (long)(uStack_78._4_4_ * (iVar21 + iVar2)) * 2);
                psVar39 = (short *)(param_3 + (long)(int)(uStack_78._4_4_ * (iVar21 + uVar4)) * 2);
                puVar42 = puVar41;
                do {
                  lVar43 = ((long)*psVar39 * (long)(0x400 - iVar19) + (long)*psVar26 * (long)iVar19)
                           * (long)(0x400 - iVar20) +
                           ((long)*psVar30 * (long)(0x400 - iVar19) + (long)*psVar27 * (long)iVar19)
                           * (long)iVar20;
                  lVar8 = -0x80000;
                  if (0 < lVar43) {
                    lVar8 = 0x80000;
                  }
                  uVar3 = lVar8 + lVar43;
                  uVar13 = uVar3 + 0xfffff;
                  if (-1 < (long)uVar3) {
                    uVar13 = uVar3;
                  }
                  uVar28 = uVar28 - 1;
                  *puVar42 = (short)(uVar13 >> 0x14);
                  psVar26 = psVar26 + 1;
                  psVar27 = psVar27 + 1;
                  psVar30 = psVar30 + 1;
                  psVar39 = psVar39 + 1;
                  puVar42 = puVar42 + 1;
                } while (uVar28 != 0);
                uVar33 = uVar33 + 1;
                if (uVar33 == uVar14) break;
                puVar41 = puVar41 + lVar32;
                cVar17 = param_1[1];
              }
            }
          }
          uVar29 = uVar29 + 1;
          local_d8 = local_d8 + (int)uStack_b8 * lVar32;
        } while (uVar29 != uVar22);
      }
      uVar31 = uVar31 + 1;
      local_110 = local_110 + (long)(int)local_c0[1] * (long)(int)uStack_b8 * lVar32;
      local_100 = local_100 + local_80[1];
    } while (uVar31 != local_c0[0]);
  }
  if ((5 < local_a8[0]) && (local_a0[0] != (void *)0x0)) {
    free(local_a0[0]);
  }
  if ((__ptr != (uint *)0x0) && (5 < iVar18)) {
    free(__ptr);
  }
  if (*(long *)(lVar23 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

