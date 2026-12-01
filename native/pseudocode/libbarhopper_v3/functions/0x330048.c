// rea decompile_all
// name: FUN_00330048
// address: 0x330048
// body: available
// range: 0x330048-0x3304ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3304f4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3304f8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3304fc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00330048(byte *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int *param_5,
                 long param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  byte bVar8;
  uint uVar9;
  long lVar10;
  byte *pbVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  byte *pbVar18;
  ulong uVar19;
  undefined4 *puVar20;
  int *piVar21;
  int iVar22;
  void **ppvVar23;
  ulong uVar24;
  undefined1 *puVar25;
  int iVar26;
  int iVar27;
  long lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  int local_d8 [6];
  undefined8 local_c0;
  undefined8 local_b8;
  int local_b0;
  int local_a8;
  int local_a0 [2];
  undefined8 uStack_98;
  int local_90 [2];
  int local_88 [2];
  void *local_80 [4];
  
  lVar10 = tpidr_el0;
  local_80[3] = *(void **)(lVar10 + 0x28);
  iVar22 = *param_2;
  if (5 < iVar22) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar9 = 5 - iVar22;
  local_88[0] = 5;
  if (0 < (int)uVar9) {
    uVar16 = (ulong)uVar9;
    if (uVar9 < 8) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar16 & 0xfffffff8;
      ppvVar23 = local_80 + 2;
      uVar24 = uVar19;
      do {
        ppvVar23[-1] = (void *)0x100000001;
        ppvVar23[-2] = (void *)0x100000001;
        ppvVar23[1] = (void *)0x100000001;
        *ppvVar23 = (void *)0x100000001;
        uVar24 = uVar24 - 8;
        ppvVar23 = ppvVar23 + 4;
      } while (uVar24 != 0);
      if (uVar19 == uVar16) goto LAB_00330104;
    }
    lVar17 = uVar16 - uVar19;
    puVar20 = (undefined4 *)((long)local_80 + uVar19 * 4);
    do {
      lVar17 = lVar17 + -1;
      *puVar20 = 1;
      puVar20 = puVar20 + 1;
    } while (lVar17 != 0);
  }
LAB_00330104:
  memcpy((void *)((long)local_80 + (long)(int)uVar9 * 4),param_2 + 2,(long)iVar22 << 2);
  iVar22 = *param_5;
  if (5 < iVar22) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar9 = 5 - iVar22;
  local_a8 = 5;
  if (0 < (int)uVar9) {
    uVar16 = (ulong)uVar9;
    if (uVar9 < 8) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar16 & 0xfffffff8;
      piVar21 = local_90;
      uVar24 = uVar19;
      do {
        piVar21[-2] = 1;
        piVar21[-1] = 1;
        piVar21[-4] = 1;
        piVar21[-3] = 1;
        piVar21[2] = 1;
        piVar21[3] = 1;
        piVar21[0] = 1;
        piVar21[1] = 1;
        uVar24 = uVar24 - 8;
        piVar21 = piVar21 + 8;
      } while (uVar24 != 0);
      if (uVar19 == uVar16) goto LAB_0033019c;
    }
    lVar17 = uVar16 - uVar19;
    piVar21 = local_a0 + uVar19;
    do {
      lVar17 = lVar17 + -1;
      *piVar21 = 1;
      piVar21 = piVar21 + 1;
    } while (lVar17 != 0);
  }
LAB_0033019c:
  memcpy(local_a0 + (int)uVar9,param_5 + 2,(long)iVar22 << 2);
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  if ('\0' < (char)*param_1) {
    uVar9 = (uint)*param_1;
    uVar14 = uVar9;
    if (uVar9 < 2) {
      uVar14 = 1;
    }
    uVar16 = (ulong)uVar14;
    if (uVar14 < 8) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar16 & 0xf8;
      pbVar18 = param_1 + 0x14;
      uVar24 = uVar19;
      iVar22 = 5 - uVar9;
      do {
        pbVar11 = pbVar18 + -8;
        uVar29 = *(undefined8 *)(pbVar18 + -0x10);
        uVar31 = *(undefined8 *)(pbVar18 + 8);
        uVar30 = *(undefined8 *)pbVar18;
        pbVar18 = pbVar18 + 0x20;
        uVar24 = uVar24 - 8;
        *(undefined8 *)(local_d8 + (long)iVar22 + 8) = *(undefined8 *)pbVar11;
        *(undefined8 *)(local_d8 + (long)iVar22 + 6) = uVar29;
        *(undefined8 *)(local_d8 + (long)iVar22 + 0xc) = uVar31;
        *(undefined8 *)(local_d8 + (long)iVar22 + 10) = uVar30;
        iVar22 = iVar22 + 8;
      } while (uVar24 != 0);
      if (uVar19 == uVar16) goto LAB_0033024c;
    }
    pbVar18 = param_1 + uVar19 * 4;
    lVar17 = uVar16 - uVar19;
    iVar22 = ((int)uVar19 - uVar9) + 5;
    do {
      pbVar18 = pbVar18 + 4;
      lVar17 = lVar17 + -1;
      local_d8[(long)iVar22 + 6] = *(int *)pbVar18;
      iVar22 = iVar22 + 1;
    } while (lVar17 != 0);
  }
LAB_0033024c:
  local_d8[0] = 0;
  local_d8[1] = 0;
  local_d8[2] = 0;
  local_d8[3] = 0;
  local_d8[4] = 0;
  bVar8 = param_1[0x18];
  if ('\0' < (char)bVar8) {
    uVar14 = (uint)bVar8;
    uVar9 = uVar14;
    if (bVar8 < 2) {
      uVar9 = 1;
    }
    uVar16 = (ulong)uVar9;
    if (uVar9 < 8) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar16 & 0xf8;
      pbVar18 = param_1 + 0x2c;
      uVar24 = uVar19;
      iVar22 = 5 - uVar14;
      do {
        pbVar11 = pbVar18 + -8;
        uVar29 = *(undefined8 *)(pbVar18 + -0x10);
        uVar31 = *(undefined8 *)(pbVar18 + 8);
        uVar30 = *(undefined8 *)pbVar18;
        pbVar18 = pbVar18 + 0x20;
        uVar24 = uVar24 - 8;
        *(undefined8 *)(local_d8 + (long)iVar22 + 2) = *(undefined8 *)pbVar11;
        *(undefined8 *)(local_d8 + iVar22) = uVar29;
        *(undefined8 *)(local_d8 + (long)iVar22 + 6) = uVar31;
        *(undefined8 *)(local_d8 + (long)iVar22 + 4) = uVar30;
        iVar22 = iVar22 + 8;
      } while (uVar24 != 0);
      if (uVar19 == uVar16) goto LAB_003302e4;
    }
    lVar17 = uVar16 - uVar19;
    iVar22 = ((int)uVar19 - uVar14) + 5;
    pbVar18 = param_1 + uVar19 * 4 + 0x1c;
    do {
      lVar17 = lVar17 + -1;
      local_d8[iVar22] = *(int *)pbVar18;
      iVar22 = iVar22 + 1;
      pbVar18 = pbVar18 + 4;
    } while (lVar17 != 0);
  }
LAB_003302e4:
  if (local_a8 < 6) {
    piVar12 = local_a0;
    piVar1 = (int *)&uStack_98;
    piVar21 = (int *)((long)&uStack_98 + 4);
    piVar2 = local_90;
    iVar22 = local_a0[0];
  }
  else {
    piVar12 = (int *)CONCAT44(local_a0[1],local_a0[0]);
    piVar1 = piVar12 + 2;
    piVar21 = piVar12 + 3;
    piVar2 = piVar12 + 4;
    iVar22 = *piVar12;
  }
  if (0 < iVar22) {
    iVar3 = *piVar1;
    iVar4 = piVar12[1];
    iVar5 = *piVar21;
    iVar6 = *piVar2;
    uVar7 = *param_4;
    iVar15 = 0;
    do {
      if (0 < iVar4) {
        iVar13 = 0;
        do {
          if (0 < iVar3) {
            if (0 < iVar5) {
              iVar26 = 0;
              do {
                if (0 < iVar6) {
                  iVar27 = 0;
                  do {
                    lVar17 = 0;
                    do {
                      while ((lVar28 = lVar17, iVar6 - local_d8[4] <= (int)lVar28 ||
                             ((iVar5 - local_d8[3] <= iVar27 ||
                              ((iVar3 - local_d8[2] <= iVar26 ||
                               ((iVar4 - local_d8[1] <= iVar13 ||
                                ((iVar15 < (int)local_c0 || iVar22 - local_d8[0] <= iVar15) ||
                                iVar13 < local_c0._4_4_)) || iVar26 < (int)local_b8)) ||
                              iVar27 < local_b8._4_4_)) || (int)lVar28 < local_b0))) {
                        *(undefined1 *)(param_6 + lVar28) = uVar7;
                        lVar17 = lVar28 + 1;
                        if (iVar6 == (int)(lVar28 + 1)) goto LAB_0033041c;
                      }
                      puVar25 = param_3 + 1;
                      *(undefined1 *)(param_6 + lVar28) = *param_3;
                      param_3 = puVar25;
                      lVar17 = lVar28 + 1;
                    } while (iVar6 != (int)(lVar28 + 1));
LAB_0033041c:
                    iVar27 = iVar27 + 1;
                    param_6 = param_6 + lVar28 + 1;
                  } while (iVar27 != iVar5);
                }
                iVar26 = iVar26 + 1;
              } while (iVar26 != iVar3);
            }
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != iVar4);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != iVar22);
  }
  if ((5 < local_a8) && ((void *)CONCAT44(local_a0[1],local_a0[0]) != (void *)0x0)) {
    free((void *)CONCAT44(local_a0[1],local_a0[0]));
  }
  if ((5 < local_88[0]) && (local_80[0] != (void *)0x0)) {
    free(local_80[0]);
  }
  if ((void *)*(long *)(lVar10 + 0x28) != local_80[3]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

