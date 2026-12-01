// rea decompile_all
// name: FUN_00369cd0
// address: 0x369cd0
// body: available
// range: 0x369cd0-0x369fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x369fe0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x369fe4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00369cd0(undefined8 param_1,char *param_2,undefined8 param_3,undefined1 *param_4,
                 undefined8 param_5,undefined1 *param_6,int *param_7,long param_8)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  int *__ptr;
  int iVar9;
  long lVar10;
  undefined1 *puVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined4 *puVar18;
  undefined1 *puVar19;
  long *plVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  char *pcVar26;
  char *pcVar27;
  undefined1 *puVar28;
  long lVar29;
  char *pcVar30;
  undefined1 *puVar31;
  undefined1 auStack_e8 [16];
  int local_d8;
  int local_d4;
  int iStack_d0;
  int local_cc;
  undefined1 auStack_c8 [16];
  int local_b8;
  int local_b4;
  int iStack_b0;
  int local_ac;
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
  iVar12 = *param_7;
  if (4 < iVar12) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = 4 - iVar12;
  local_88 = 4;
  if (0 < (int)uVar6) {
    uVar14 = (ulong)uVar6;
    if (uVar6 < 8) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar14 & 0xfffffff8;
      plVar20 = alStack_70;
      uVar21 = uVar17;
      do {
        plVar20[-1] = 0x100000001;
        plVar20[-2] = 0x100000001;
        plVar20[1] = 0x100000001;
        *plVar20 = 0x100000001;
        uVar21 = uVar21 - 8;
        plVar20 = plVar20 + 4;
      } while (uVar21 != 0);
      if (uVar17 == uVar14) goto LAB_00369d94;
    }
    lVar15 = uVar14 - uVar17;
    puVar18 = (undefined4 *)((long)&local_80 + uVar17 * 4);
    do {
      lVar15 = lVar15 + -1;
      *puVar18 = 1;
      puVar18 = puVar18 + 1;
    } while (lVar15 != 0);
  }
LAB_00369d94:
  piVar1 = *(int **)(param_7 + 2);
  if (iVar12 < 6) {
    piVar1 = param_7 + 2;
  }
  memcpy((int *)((long)&local_80 + (long)(int)uVar6 * 4),piVar1,(long)iVar12 << 2);
  FUN_0036bc04(param_1,param_3,param_5,auStack_a8,auStack_c8,auStack_e8);
  __ptr = (int *)CONCAT44(local_80._4_4_,(int)local_80);
  piVar1 = __ptr;
  if (local_88 < 6) {
    piVar1 = (int *)&local_80;
  }
  iVar12 = *piVar1;
  if (0 < iVar12) {
    lVar15 = (long)uStack_78._4_4_;
    piVar2 = __ptr + 1;
    if (local_88 < 6) {
      piVar2 = (int *)((long)&local_80 + 4);
    }
    lVar16 = 0;
    puVar3 = (uint *)(__ptr + 3);
    piVar8 = __ptr + 2;
    if (local_88 < 6) {
      puVar3 = (uint *)((long)&uStack_78 + 4);
      piVar8 = (int *)&uStack_78;
    }
    do {
      iVar9 = *piVar2;
      if (0 < iVar9) {
        iVar12 = *piVar8;
        lVar29 = 0;
        puVar11 = param_4;
        lVar22 = param_8;
        pcVar27 = param_2;
        puVar28 = param_6;
        do {
          if (0 < iVar12) {
            uVar14 = (ulong)*puVar3;
            lVar10 = 0;
            puVar19 = puVar28;
            lVar23 = lVar22;
            puVar25 = puVar11;
            pcVar26 = pcVar27;
            do {
              if (0 < (int)uVar14) {
                lVar13 = 0;
                puVar24 = puVar19;
                pcVar30 = pcVar26;
                puVar31 = puVar25;
                do {
                  cVar5 = *pcVar30;
                  pcVar30 = pcVar30 + local_8c;
                  puVar4 = puVar24;
                  if (cVar5 != '\0') {
                    puVar4 = puVar31;
                  }
                  puVar24 = puVar24 + local_cc;
                  puVar31 = puVar31 + local_ac;
                  *(undefined1 *)(lVar23 + lVar13) = *puVar4;
                  uVar14 = (ulong)(int)*puVar3;
                  lVar13 = lVar13 + 1;
                } while (lVar13 < (long)uVar14);
                iVar12 = *piVar8;
              }
              lVar10 = lVar10 + 1;
              lVar23 = lVar23 + lVar15;
              puVar19 = puVar19 + iStack_d0;
              puVar25 = puVar25 + iStack_b0;
              pcVar26 = pcVar26 + iStack_90;
            } while (lVar10 < iVar12);
            iVar9 = *piVar2;
          }
          lVar29 = lVar29 + 1;
          lVar22 = lVar22 + (int)uStack_78 * lVar15;
          puVar28 = puVar28 + local_d4;
          puVar11 = puVar11 + local_b4;
          pcVar27 = pcVar27 + local_94;
        } while (lVar29 < iVar9);
        iVar12 = *piVar1;
      }
      lVar16 = lVar16 + 1;
      param_8 = param_8 + (long)local_80._4_4_ * (long)(int)uStack_78 * lVar15;
      param_6 = param_6 + local_d8;
      param_4 = param_4 + local_b8;
      param_2 = param_2 + local_98;
    } while (lVar16 < iVar12);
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

