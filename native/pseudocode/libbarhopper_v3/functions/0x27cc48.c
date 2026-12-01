// rea decompile_all
// name: FUN_0027cc48
// address: 0x27cc48
// body: available
// range: 0x27cc48-0x27cfbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27cfbc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027cc48(long param_1,int *param_2,long param_3,undefined8 param_4,long param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  undefined1 *puVar19;
  undefined8 *puVar20;
  int *piVar21;
  int iVar22;
  ulong uVar23;
  long lVar24;
  int iVar25;
  long lVar26;
  int iVar27;
  long lVar28;
  int *piVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  undefined8 *puVar33;
  long lVar34;
  undefined8 *puVar35;
  long lVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined4 local_b0;
  undefined4 uStack_ac;
  int local_a8 [2];
  undefined4 local_a0;
  undefined4 uStack_9c;
  int local_88 [2];
  undefined4 local_80;
  undefined4 uStack_7c;
  long local_68;
  
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  iVar22 = *param_2;
  uVar11 = FUN_003c35dc(param_1,param_2,&uStack_ac,&local_b0);
  if ((uVar11 & 1) == 0) {
    if (iVar22 == 3) {
      iVar7 = *param_2;
      piVar29 = param_2 + 2;
      piVar21 = *(int **)piVar29;
      iVar22 = *(int *)(param_1 + 4);
      iVar17 = *(int *)(param_1 + 8);
      piVar3 = piVar21 + 2;
      if (iVar7 < 6) {
        piVar3 = param_2 + 4;
      }
      iVar27 = *piVar3;
      piVar3 = piVar21 + 1;
      if (iVar7 < 6) {
        piVar3 = param_2 + 3;
      }
      iVar25 = iVar27;
      if (iVar17 != 1) {
        iVar25 = 1;
      }
      iVar16 = iVar27;
      if ((long)iVar17 == 1 || (long)iVar22 == 1) {
        iVar16 = 1;
      }
      if (iVar22 == 1) {
        iVar25 = 1;
      }
      if (iVar22 == 0) {
        iVar27 = iVar27 * *piVar3;
      }
      else {
        iVar8 = iVar27 * *piVar3;
        if (iVar22 != 1) {
          iVar27 = 1;
        }
        iVar2 = iVar8;
        if (iVar17 != 0) {
          iVar2 = iVar25;
          iVar16 = iVar8;
        }
        iVar25 = iVar2;
      }
      piVar3 = piVar21;
      if (iVar7 < 6) {
        piVar3 = piVar29;
      }
      uVar4 = piVar3[iVar22];
      piVar3 = piVar21;
      if (iVar7 < 6) {
        piVar3 = piVar29;
      }
      if (iVar7 < 6) {
        piVar21 = piVar29;
      }
      if (0 < (int)uVar4) {
        uVar5 = piVar3[iVar17];
        if (0 < (int)uVar5) {
          uVar6 = piVar21[*(int *)(param_1 + 0xc)];
          uVar11 = (ulong)uVar6;
          if (0 < (int)uVar6) {
            lVar24 = (long)iVar16;
            uVar14 = uVar11 & 0xfffffff8;
            iVar22 = 0;
            uVar23 = 0;
            lVar26 = (long)iVar25;
            lVar28 = (long)iVar27;
            uVar13 = uVar11 & 0xffffffe0;
            puVar15 = (undefined8 *)(param_3 + 0x10);
            lVar30 = param_3;
            do {
              uVar31 = 0;
              lVar34 = lVar30;
              puVar35 = puVar15;
              iVar17 = iVar22;
              do {
                lVar36 = (long)iVar17;
                if (uVar6 < 8 || iVar16 != 1) {
LAB_0027cf10:
                  uVar12 = 0;
LAB_0027cf14:
                  lVar32 = uVar11 - uVar12;
                  lVar18 = lVar24 * uVar12;
                  puVar19 = (undefined1 *)(param_5 + uVar12 + lVar36);
                  do {
                    puVar1 = (undefined1 *)(lVar34 + lVar18);
                    lVar32 = lVar32 + -1;
                    lVar18 = lVar18 + lVar24;
                    *puVar19 = *puVar1;
                    puVar19 = puVar19 + 1;
                  } while (lVar32 != 0);
                }
                else {
                  lVar18 = (long)(int)((int)uVar23 * uVar5 * uVar6 + (int)uVar31 * uVar6);
                  if (((ulong)(param_5 + lVar18) <
                       param_3 + uVar23 * lVar28 + uVar11 + uVar31 * lVar26) &&
                     (param_3 + uVar23 * lVar28 + uVar31 * lVar26 < param_5 + uVar11 + lVar18))
                  goto LAB_0027cf10;
                  if (uVar6 < 0x20) {
                    uVar12 = 0;
LAB_0027cf88:
                    puVar33 = (undefined8 *)(lVar34 + lVar24 * uVar12);
                    lVar18 = uVar12 - uVar14;
                    puVar20 = (undefined8 *)(param_5 + uVar12 + lVar36);
                    do {
                      uVar37 = *puVar33;
                      lVar18 = lVar18 + 8;
                      puVar33 = puVar33 + lVar24;
                      *puVar20 = uVar37;
                      puVar20 = puVar20 + 1;
                    } while (lVar18 != 0);
                    uVar12 = uVar14;
                    if (uVar14 == uVar11) goto LAB_0027cebc;
                    goto LAB_0027cf14;
                  }
                  puVar33 = (undefined8 *)(param_5 + 0x10 + lVar36);
                  uVar12 = uVar13;
                  puVar20 = puVar35;
                  do {
                    puVar10 = puVar20 + -1;
                    uVar37 = puVar20[-2];
                    uVar39 = puVar20[1];
                    uVar38 = *puVar20;
                    puVar20 = puVar20 + lVar24 * 4;
                    uVar12 = uVar12 - 0x20;
                    puVar33[-1] = *puVar10;
                    puVar33[-2] = uVar37;
                    puVar33[1] = uVar39;
                    *puVar33 = uVar38;
                    puVar33 = puVar33 + 4;
                  } while (uVar12 != 0);
                  if (uVar13 != uVar11) {
                    uVar12 = uVar13;
                    if ((uVar6 & 0x18) != 0) goto LAB_0027cf88;
                    goto LAB_0027cf14;
                  }
                }
LAB_0027cebc:
                uVar31 = uVar31 + 1;
                puVar35 = (undefined8 *)((long)puVar35 + lVar26);
                iVar17 = iVar17 + uVar6;
                lVar34 = lVar34 + lVar26;
              } while (uVar31 != uVar5);
              uVar23 = uVar23 + 1;
              puVar15 = (undefined8 *)((long)puVar15 + lVar28);
              lVar30 = lVar30 + lVar28;
              iVar22 = iVar22 + uVar5 * uVar6;
            } while (uVar23 != uVar4);
          }
        }
      }
    }
    else {
      FUN_0027d234(param_1,param_2,param_3,param_4,param_5);
    }
  }
  else {
    local_88[0] = 2;
    local_80 = uStack_ac;
    uStack_7c = local_b0;
    local_a8[0] = 2;
    local_a0 = local_b0;
    uStack_9c = uStack_ac;
    FUN_0027cfc0(local_88,param_3,local_a8,param_5);
    if ((5 < local_a8[0]) && ((void *)CONCAT44(uStack_9c,local_a0) != (void *)0x0)) {
      free((void *)CONCAT44(uStack_9c,local_a0));
    }
    if ((5 < local_88[0]) && ((void *)CONCAT44(uStack_7c,local_80) != (void *)0x0)) {
      free((void *)CONCAT44(uStack_7c,local_80));
    }
  }
  if (*(long *)(lVar9 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

