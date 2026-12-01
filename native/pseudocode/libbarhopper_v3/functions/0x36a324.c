// rea decompile_all
// name: FUN_0036a324
// address: 0x36a324
// body: available
// range: 0x36a324-0x36a65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36a658 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36a65c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036a324(undefined8 param_1,char *param_2,undefined8 param_3,undefined2 *param_4,
                 undefined8 param_5,undefined2 *param_6,int *param_7,long param_8)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined2 *puVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  int *__ptr;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined2 *puVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined4 *puVar19;
  undefined2 *puVar20;
  long *plVar21;
  ulong uVar22;
  long lVar23;
  undefined2 *puVar24;
  undefined2 *puVar25;
  char *pcVar26;
  char *pcVar27;
  undefined2 *puVar28;
  long lVar29;
  char *pcVar30;
  undefined2 *puVar31;
  undefined1 auStack_e8 [16];
  int local_d8;
  int iStack_d4;
  int local_d0;
  int iStack_cc;
  undefined1 auStack_c8 [16];
  int local_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  undefined1 auStack_a8 [16];
  int local_98;
  int local_94;
  int iStack_90;
  int local_8c;
  int local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar7 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar7 + 0x28);
  iVar13 = *param_7;
  if (4 < iVar13) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = 4 - iVar13;
  local_88 = 4;
  if (0 < (int)uVar6) {
    uVar15 = (ulong)uVar6;
    if (uVar6 < 8) {
      uVar18 = 0;
    }
    else {
      uVar18 = uVar15 & 0xfffffff8;
      plVar21 = alStack_70;
      uVar22 = uVar18;
      do {
        plVar21[-1] = 0x100000001;
        plVar21[-2] = 0x100000001;
        plVar21[1] = 0x100000001;
        *plVar21 = 0x100000001;
        uVar22 = uVar22 - 8;
        plVar21 = plVar21 + 4;
      } while (uVar22 != 0);
      if (uVar18 == uVar15) goto LAB_0036a3e8;
    }
    lVar16 = uVar15 - uVar18;
    puVar19 = (undefined4 *)((long)&local_80 + uVar18 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar19 = 1;
      puVar19 = puVar19 + 1;
    } while (lVar16 != 0);
  }
LAB_0036a3e8:
  piVar1 = *(int **)(param_7 + 2);
  if (iVar13 < 6) {
    piVar1 = param_7 + 2;
  }
  memcpy((int *)((long)&local_80 + (long)(int)uVar6 * 4),piVar1,(long)iVar13 << 2);
  FUN_0036bc04(param_1,param_3,param_5,auStack_a8,auStack_c8,auStack_e8);
  __ptr = (int *)CONCAT44(local_80._4_4_,(int)local_80);
  piVar1 = __ptr;
  if (local_88 < 6) {
    piVar1 = (int *)&local_80;
  }
  iVar13 = *piVar1;
  if (0 < iVar13) {
    piVar2 = __ptr + 1;
    if (local_88 < 6) {
      piVar2 = (int *)((long)&local_80 + 4);
    }
    lVar16 = (long)uStack_78._4_4_;
    puVar3 = (uint *)(__ptr + 3);
    piVar8 = __ptr + 2;
    if (local_88 < 6) {
      puVar3 = (uint *)((long)&uStack_78 + 4);
      piVar8 = (int *)&uStack_78;
    }
    lVar17 = 0;
    do {
      iVar9 = *piVar2;
      if (0 < iVar9) {
        iVar13 = *piVar8;
        lVar29 = 0;
        lVar11 = param_8;
        puVar12 = param_4;
        pcVar27 = param_2;
        puVar28 = param_6;
        do {
          if (0 < iVar13) {
            uVar15 = (ulong)*puVar3;
            lVar10 = 0;
            puVar20 = puVar28;
            lVar23 = lVar11;
            puVar25 = puVar12;
            pcVar26 = pcVar27;
            do {
              if (0 < (int)uVar15) {
                lVar14 = 0;
                puVar24 = puVar20;
                pcVar30 = pcVar26;
                puVar31 = puVar25;
                do {
                  cVar5 = *pcVar30;
                  pcVar30 = pcVar30 + local_8c;
                  puVar4 = puVar24;
                  if (cVar5 != '\0') {
                    puVar4 = puVar31;
                  }
                  puVar24 = puVar24 + iStack_cc;
                  puVar31 = puVar31 + iStack_ac;
                  *(undefined2 *)(lVar23 + lVar14 * 2) = *puVar4;
                  uVar15 = (ulong)(int)*puVar3;
                  lVar14 = lVar14 + 1;
                } while (lVar14 < (long)uVar15);
                iVar13 = *piVar8;
              }
              lVar10 = lVar10 + 1;
              lVar23 = lVar23 + lVar16 * 2;
              puVar20 = puVar20 + local_d0;
              puVar25 = puVar25 + local_b0;
              pcVar26 = pcVar26 + iStack_90;
            } while (lVar10 < iVar13);
            iVar9 = *piVar2;
          }
          lVar29 = lVar29 + 1;
          lVar11 = lVar11 + (int)uStack_78 * lVar16 * 2;
          puVar28 = puVar28 + iStack_d4;
          puVar12 = puVar12 + iStack_b4;
          pcVar27 = pcVar27 + local_94;
        } while (lVar29 < iVar9);
        iVar13 = *piVar1;
      }
      lVar17 = lVar17 + 1;
      param_8 = param_8 + (long)local_80._4_4_ * (long)(int)uStack_78 * lVar16 * 2;
      param_6 = param_6 + local_d8;
      param_4 = param_4 + local_b8;
      param_2 = param_2 + local_98;
    } while (lVar17 < iVar13);
  }
  if ((__ptr != (int *)0x0) && (5 < local_88)) {
    free(__ptr);
  }
  if (*(long *)(lVar7 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

