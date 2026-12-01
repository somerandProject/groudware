// rea decompile_all
// name: FUN_0027dc98
// address: 0x27dc98
// body: available
// range: 0x27dc98-0x27dfcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27dfcc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027dc98(long param_1,int *param_2,long param_3,undefined8 param_4,long param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  int iVar14;
  ulong uVar15;
  undefined2 *puVar16;
  undefined8 *puVar17;
  int *piVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  long lVar24;
  int iVar25;
  int *piVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  undefined2 *puVar30;
  long lVar31;
  undefined8 *puVar32;
  int iVar33;
  undefined8 *puVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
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
  iVar20 = *param_2;
  uVar11 = FUN_003c35dc(param_1,param_2,&uStack_ac,&local_b0);
  if ((uVar11 & 1) == 0) {
    if (iVar20 == 3) {
      iVar6 = *param_2;
      piVar26 = param_2 + 2;
      piVar18 = *(int **)piVar26;
      iVar20 = *(int *)(param_1 + 4);
      iVar33 = *(int *)(param_1 + 8);
      piVar2 = piVar18 + 2;
      if (iVar6 < 6) {
        piVar2 = param_2 + 4;
      }
      iVar25 = *piVar2;
      piVar2 = piVar18 + 1;
      if (iVar6 < 6) {
        piVar2 = param_2 + 3;
      }
      iVar23 = iVar25;
      if (iVar33 != 1) {
        iVar23 = 1;
      }
      iVar14 = iVar25;
      if ((long)iVar33 == 1 || (long)iVar20 == 1) {
        iVar14 = 1;
      }
      if (iVar20 == 1) {
        iVar23 = 1;
      }
      if (iVar20 == 0) {
        iVar25 = iVar25 * *piVar2;
      }
      else {
        iVar8 = iVar25 * *piVar2;
        if (iVar20 != 1) {
          iVar25 = 1;
        }
        iVar1 = iVar8;
        if (iVar33 != 0) {
          iVar1 = iVar23;
          iVar14 = iVar8;
        }
        iVar23 = iVar1;
      }
      piVar2 = piVar18;
      if (iVar6 < 6) {
        piVar2 = piVar26;
      }
      uVar3 = piVar2[iVar20];
      piVar2 = piVar18;
      if (iVar6 < 6) {
        piVar2 = piVar26;
      }
      if (iVar6 < 6) {
        piVar18 = piVar26;
      }
      if (0 < (int)uVar3) {
        uVar4 = piVar2[iVar33];
        if (0 < (int)uVar4) {
          uVar5 = piVar18[*(int *)(param_1 + 0xc)];
          uVar11 = (ulong)uVar5;
          if (0 < (int)uVar5) {
            lVar22 = (long)iVar14;
            lVar24 = (long)iVar23;
            lVar28 = (long)iVar25;
            lVar19 = 0;
            iVar20 = 0;
            uVar21 = 0;
            uVar12 = uVar11 & 0xfffffff0;
            puVar13 = (undefined8 *)(param_3 + 0x10);
            do {
              uVar27 = 0;
              lVar31 = lVar19;
              puVar32 = puVar13;
              iVar33 = iVar20;
              do {
                if (uVar5 < 0x10 || iVar14 != 1) {
LAB_0027df68:
                  uVar15 = 0;
LAB_0027df6c:
                  lVar29 = uVar11 - uVar15;
                  puVar16 = (undefined2 *)(param_3 + (lVar31 + lVar22 * uVar15) * 2);
                  puVar30 = (undefined2 *)(param_5 + (uVar15 + (long)iVar33) * 2);
                  do {
                    uVar7 = *puVar16;
                    lVar29 = lVar29 + -1;
                    puVar16 = puVar16 + lVar22;
                    *puVar30 = uVar7;
                    puVar30 = puVar30 + 1;
                  } while (lVar29 != 0);
                }
                else {
                  lVar29 = (long)(int)((int)uVar21 * uVar4 * uVar5 + (int)uVar27 * uVar5) * 2;
                  if (((ulong)(param_5 + lVar29) <
                       param_3 + (uVar21 * lVar28 + uVar11 + uVar27 * lVar24) * 2) &&
                     (param_3 + (uVar21 * lVar28 + uVar27 * lVar24) * 2 <
                      param_5 + uVar11 * 2 + lVar29)) goto LAB_0027df68;
                  puVar34 = (undefined8 *)(param_5 + 0x10 + (long)iVar33 * 2);
                  puVar17 = puVar32;
                  uVar15 = uVar12;
                  do {
                    puVar10 = puVar17 + -1;
                    uVar35 = puVar17[-2];
                    uVar37 = puVar17[1];
                    uVar36 = *puVar17;
                    puVar17 = puVar17 + lVar22 * 4;
                    uVar15 = uVar15 - 0x10;
                    puVar34[-1] = *puVar10;
                    puVar34[-2] = uVar35;
                    puVar34[1] = uVar37;
                    *puVar34 = uVar36;
                    puVar34 = puVar34 + 4;
                  } while (uVar15 != 0);
                  uVar15 = uVar12;
                  if (uVar12 != uVar11) goto LAB_0027df6c;
                }
                uVar27 = uVar27 + 1;
                puVar32 = (undefined8 *)((long)puVar32 + lVar24 * 2);
                iVar33 = iVar33 + uVar5;
                lVar31 = lVar31 + lVar24;
              } while (uVar27 != uVar4);
              uVar21 = uVar21 + 1;
              iVar20 = iVar20 + uVar4 * uVar5;
              puVar13 = (undefined8 *)((long)puVar13 + lVar28 * 2);
              lVar19 = lVar19 + lVar28;
            } while (uVar21 != uVar3);
          }
        }
      }
    }
    else {
      FUN_0027e280(param_1,param_2,param_3,param_4,param_5);
    }
  }
  else {
    local_88[0] = 2;
    local_80 = uStack_ac;
    uStack_7c = local_b0;
    local_a8[0] = 2;
    local_a0 = local_b0;
    uStack_9c = uStack_ac;
    FUN_0027dfd0(local_88,param_3,local_a8,param_5);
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

