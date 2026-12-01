// rea decompile_all
// name: FUN_00356244
// address: 0x356244
// body: available
// range: 0x356244-0x35687f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x356870 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x356874 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x356878 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35687c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00356808) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff40 : 0x003564b0 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00356244(char *param_1,int *param_2,long param_3,int *param_4,uint *param_5,int *param_6,
                 undefined1 *param_7)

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
  char *pcVar26;
  char *pcVar27;
  ulong uVar28;
  char *pcVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  undefined4 *puVar33;
  uint *puVar34;
  long *plVar35;
  void **ppvVar36;
  undefined8 *puVar37;
  char *pcVar38;
  int iVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  long lVar42;
  ulong uVar43;
  undefined1 *local_110;
  int local_100;
  int local_e4;
  undefined1 *local_d8;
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
    uVar30 = (ulong)uVar22;
    if (uVar22 < 8) {
      uVar32 = 0;
    }
    else {
      uVar32 = uVar30 & 0xfffffff8;
      plVar35 = alStack_70;
      uVar28 = uVar32;
      do {
        plVar35[-1] = 0x100000001;
        plVar35[-2] = 0x100000001;
        plVar35[1] = 0x100000001;
        *plVar35 = 0x100000001;
        uVar28 = uVar28 - 8;
        plVar35 = plVar35 + 4;
      } while (uVar28 != 0);
      if (uVar32 == uVar30) goto LAB_00356304;
    }
    lVar31 = uVar30 - uVar32;
    puVar34 = local_80 + uVar32;
    do {
      lVar31 = lVar31 + -1;
      *puVar34 = 1;
      puVar34 = puVar34 + 1;
    } while (lVar31 != 0);
  }
LAB_00356304:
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
    uVar30 = (ulong)uVar22;
    if (uVar22 < 8) {
      uVar32 = 0;
    }
    else {
      uVar32 = uVar30 & 0xfffffff8;
      ppvVar36 = local_a0 + 2;
      uVar28 = uVar32;
      do {
        ppvVar36[-1] = (void *)0x100000001;
        ppvVar36[-2] = (void *)0x100000001;
        ppvVar36[1] = (void *)0x100000001;
        *ppvVar36 = (void *)0x100000001;
        uVar28 = uVar28 - 8;
        ppvVar36 = ppvVar36 + 4;
      } while (uVar28 != 0);
      if (uVar32 == uVar30) goto LAB_003563a4;
    }
    lVar31 = uVar30 - uVar32;
    puVar33 = (undefined4 *)((long)local_a0 + uVar32 * 4);
    do {
      lVar31 = lVar31 + -1;
      *puVar33 = 1;
      puVar33 = puVar33 + 1;
    } while (lVar31 != 0);
  }
LAB_003563a4:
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
    uVar30 = (ulong)uVar22;
    if (uVar22 < 8) {
      uVar32 = 0;
    }
    else {
      uVar32 = uVar30 & 0xfffffff8;
      puVar37 = &uStack_b0;
      uVar28 = uVar32;
      do {
        puVar37[-1] = 0x100000001;
        puVar37[-2] = 0x100000001;
        puVar37[1] = 0x100000001;
        *puVar37 = 0x100000001;
        uVar28 = uVar28 - 8;
        puVar37 = puVar37 + 4;
      } while (uVar28 != 0);
      if (uVar32 == uVar30) goto LAB_00356444;
    }
    lVar31 = uVar30 - uVar32;
    puVar34 = local_c0 + uVar32;
    do {
      lVar31 = lVar31 + -1;
      *puVar34 = 1;
      puVar34 = puVar34 + 1;
    } while (lVar31 != 0);
  }
LAB_00356444:
  piVar12 = *(int **)(param_6 + 2);
  if (iVar18 < 6) {
    piVar12 = param_6 + 2;
  }
  memcpy(local_c0 + (int)uVar22,piVar12,(long)iVar18 << 2);
  iVar18 = local_88[0];
  __ptr = (uint *)CONCAT44(local_80[1],local_80[0]);
  puVar34 = __ptr + 3;
  puVar24 = __ptr + 2;
  puVar25 = __ptr;
  if (local_88[0] < 6) {
    puVar34 = (uint *)((long)&uStack_78 + 4);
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
  if ((int)*puVar34 <= (int)uStack_b8._4_4_) {
    uVar9 = *puVar34;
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
  iVar39 = 0;
  if (uVar14 != 0) {
    iVar39 = (int)(uVar16 * 0x400 + ((int)uVar5 >> 1)) / (int)uVar14;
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
    iVar39 = 0;
    if (uVar5 != 0) {
      iVar39 = (int)(uVar16 * 0x400 + ((int)uVar4 >> 1) + -0x400) / (int)uVar5;
    }
  }
  if (0 < (int)local_c0[0]) {
    local_100 = 0;
    lVar31 = (long)(int)uStack_b8._4_4_;
    iVar6 = local_e4;
    if (local_e4 < 0) {
      iVar6 = local_e4 + 1;
    }
    iVar7 = iVar39;
    if (iVar39 < 0) {
      iVar7 = iVar39 + 1;
    }
    uVar30 = 0;
    local_110 = param_7;
    do {
      if (0 < (int)uVar22) {
        uVar28 = 0;
        local_d8 = local_110;
        do {
          cVar17 = param_1[1];
          iVar19 = 0;
          if (cVar17 != '\0') {
            iVar19 = (iVar6 >> 1) + -0x200;
          }
          iVar19 = iVar19 + local_e4 * (int)uVar28;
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
              uVar32 = 0;
              puVar40 = local_d8;
              while( true ) {
                iVar20 = 0;
                if (cVar17 != '\0') {
                  iVar20 = (iVar7 >> 1) + -0x200;
                }
                iVar20 = iVar20 + iVar39 * (int)uVar32;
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
                pcVar26 = (char *)(param_3 + (int)(uStack_78._4_4_ * (iVar1 + uVar4)));
                pcVar27 = (char *)(param_3 + uStack_78._4_4_ * (iVar1 + iVar2));
                pcVar29 = (char *)(param_3 + uStack_78._4_4_ * (iVar21 + iVar2));
                pcVar38 = (char *)(param_3 + (int)(uStack_78._4_4_ * (iVar21 + uVar4)));
                puVar41 = puVar40;
                uVar43 = (ulong)uVar9;
                do {
                  lVar42 = ((long)*pcVar38 * (long)(0x400 - iVar19) + (long)*pcVar26 * (long)iVar19)
                           * (long)(0x400 - iVar20) +
                           ((long)*pcVar29 * (long)(0x400 - iVar19) + (long)*pcVar27 * (long)iVar19)
                           * (long)iVar20;
                  lVar8 = -0x80000;
                  if (0 < lVar42) {
                    lVar8 = 0x80000;
                  }
                  uVar3 = lVar8 + lVar42;
                  uVar13 = uVar3 + 0xfffff;
                  if (-1 < (long)uVar3) {
                    uVar13 = uVar3;
                  }
                  uVar43 = uVar43 - 1;
                  *puVar41 = (char)(uVar13 >> 0x14);
                  pcVar26 = pcVar26 + 1;
                  pcVar27 = pcVar27 + 1;
                  pcVar29 = pcVar29 + 1;
                  pcVar38 = pcVar38 + 1;
                  puVar41 = puVar41 + 1;
                } while (uVar43 != 0);
                uVar32 = uVar32 + 1;
                if (uVar32 == uVar14) break;
                puVar40 = puVar40 + lVar31;
                cVar17 = param_1[1];
              }
            }
          }
          uVar28 = uVar28 + 1;
          local_d8 = local_d8 + (int)uStack_b8 * lVar31;
        } while (uVar28 != uVar22);
      }
      uVar30 = uVar30 + 1;
      local_110 = local_110 + (long)(int)local_c0[1] * (long)(int)uStack_b8 * lVar31;
      local_100 = local_100 + local_80[1];
    } while (uVar30 != local_c0[0]);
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

