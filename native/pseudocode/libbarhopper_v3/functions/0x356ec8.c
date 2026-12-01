// rea decompile_all
// name: FUN_00356ec8
// address: 0x356ec8
// body: available
// range: 0x356ec8-0x3572df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3572d4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3572d8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3572dc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00356ec8(char *param_1,int *param_2,undefined8 param_3,undefined8 param_4,int *param_5,
                 int *param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  int ****ppppiVar15;
  int *piVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  int *piVar21;
  long *plVar22;
  undefined8 *puVar23;
  ulong uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  float fVar28;
  float fVar29;
  int local_ac;
  int local_a8 [2];
  int ****local_a0;
  int iStack_94;
  undefined8 uStack_90;
  int local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar14 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar14 + 0x28);
  iVar12 = *param_2;
  if (4 < iVar12) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  cVar10 = param_1[1];
  uVar13 = 4 - iVar12;
  local_88[0] = 4;
  if (0 < (int)uVar13) {
    uVar18 = (ulong)uVar13;
    if (uVar13 < 8) {
      uVar20 = 0;
    }
    else {
      uVar20 = uVar18 & 0xfffffff8;
      plVar22 = alStack_70;
      uVar24 = uVar20;
      do {
        plVar22[-1] = 0x100000001;
        plVar22[-2] = 0x100000001;
        plVar22[1] = 0x100000001;
        *plVar22 = 0x100000001;
        uVar24 = uVar24 - 8;
        plVar22 = plVar22 + 4;
      } while (uVar24 != 0);
      if (uVar20 == uVar18) goto LAB_00356f88;
    }
    lVar19 = uVar18 - uVar20;
    piVar21 = local_88 + uVar20 + 2;
    do {
      lVar19 = lVar19 + -1;
      *piVar21 = 1;
      piVar21 = piVar21 + 1;
    } while (lVar19 != 0);
  }
LAB_00356f88:
  piVar21 = *(int **)(param_2 + 2);
  if (iVar12 < 6) {
    piVar21 = param_2 + 2;
  }
  memcpy((int *)((long)&local_80 + (long)(int)uVar13 * 4),piVar21,(long)iVar12 << 2);
  iVar12 = *param_6;
  if (4 < iVar12) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar13 = 4 - iVar12;
  local_a8[0] = 4;
  if (0 < (int)uVar13) {
    uVar18 = (ulong)uVar13;
    if (uVar13 < 8) {
      uVar20 = 0;
    }
    else {
      uVar20 = uVar18 & 0xfffffff8;
      puVar23 = &uStack_90;
      uVar24 = uVar20;
      do {
        puVar23[-1] = 0x100000001;
        puVar23[-2] = 0x100000001;
        puVar23[1] = 0x100000001;
        *puVar23 = 0x100000001;
        uVar24 = uVar24 - 8;
        puVar23 = puVar23 + 4;
      } while (uVar24 != 0);
      if (uVar20 == uVar18) goto LAB_00357028;
    }
    lVar19 = uVar18 - uVar20;
    piVar21 = local_a8 + uVar20 + 2;
    do {
      lVar19 = lVar19 + -1;
      *piVar21 = 1;
      piVar21 = piVar21 + 1;
    } while (lVar19 != 0);
  }
LAB_00357028:
  piVar21 = *(int **)(param_6 + 2);
  if (iVar12 < 6) {
    piVar21 = param_6 + 2;
  }
  memcpy((int *)((long)&local_a0 + (long)(int)uVar13 * 4),piVar21,(long)iVar12 << 2);
  piVar21 = (int *)((long)local_a0 + 0xc);
  ppppiVar15 = local_a0;
  if (local_a8[0] < 6) {
    piVar21 = &iStack_94;
    ppppiVar15 = (int ****)&local_a0;
  }
  piVar3 = local_80 + 1;
  if (local_88[0] < 6) {
    piVar3 = (int *)((long)&local_80 + 4);
  }
  iVar12 = *piVar3;
  piVar3 = local_80;
  if (local_88[0] < 6) {
    piVar3 = (int *)&local_80;
  }
  piVar4 = local_80 + 3;
  piVar16 = local_80 + 2;
  if (local_88[0] < 6) {
    piVar4 = (int *)((long)&uStack_78 + 4);
    piVar16 = (int *)&uStack_78;
  }
  iVar7 = *param_5;
  iVar8 = param_5[1];
  iVar9 = *piVar16;
  cVar11 = *param_1;
  iVar1 = *(int *)ppppiVar15;
  if (*piVar3 <= *(int *)ppppiVar15) {
    iVar1 = *piVar3;
  }
  iVar2 = *piVar21;
  if (*piVar4 <= *piVar21) {
    iVar2 = *piVar4;
  }
  if (((iVar8 == iVar9 * 2) && (iVar7 == iVar12 * 2)) && (cVar11 == '\0' && cVar10 == '\0')) {
    if (((0 < iVar1) && (1 < iVar7)) && (1 < iVar8)) {
      iVar25 = 0;
      do {
        iVar26 = 0;
        local_ac = 0;
        do {
          iVar27 = 0;
          iVar17 = 0;
          iVar5 = iVar12 + -1;
          if (local_ac + 1 < iVar12) {
            iVar5 = local_ac + 1;
          }
          do {
            iVar6 = iVar9 + -1;
            if (iVar17 + 1 < iVar9) {
              iVar6 = iVar17 + 1;
            }
            FUN_003580d8(iVar17,iVar6,local_ac,iVar5,iVar27,iVar26,iVar2,iVar25,local_88,param_3,
                         local_a8,param_7);
            iVar27 = iVar27 + 2;
            iVar17 = iVar17 + 1;
          } while (iVar27 <= iVar8 + -2);
          iVar26 = iVar26 + 2;
          local_ac = local_ac + 1;
        } while (iVar26 <= iVar7 + -2);
        iVar25 = iVar25 + 1;
      } while (iVar25 != iVar1);
    }
  }
  else {
    fVar28 = (float)iVar12 / (float)iVar7;
    if ((1 < iVar7) && (cVar11 != '\0')) {
      fVar28 = (float)(iVar12 + -1) / (float)(iVar7 + -1);
    }
    fVar29 = (float)iVar9 / (float)iVar8;
    if ((1 < iVar8) && (cVar11 != '\0')) {
      fVar29 = (float)(iVar9 + -1) / (float)(iVar8 + -1);
    }
    FUN_00357610(fVar28,fVar29,iVar1,iVar12,iVar9,iVar2,iVar7,iVar8,local_88,param_3,local_a8,
                 param_7,cVar10 != '\0');
  }
  if ((5 < local_a8[0]) && (local_a0 != (int ****)0x0)) {
    free(local_a0);
  }
  if ((5 < local_88[0]) && (local_80 != (int *)0x0)) {
    free(local_80);
  }
  if (*(long *)(lVar14 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

