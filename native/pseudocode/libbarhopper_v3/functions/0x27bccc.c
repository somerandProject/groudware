// rea decompile_all
// name: FUN_0027bccc
// address: 0x27bccc
// body: available
// range: 0x27bccc-0x27c003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27c000 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027bccc(long param_1,int *param_2,long param_3,undefined8 param_4,long param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  int iVar13;
  ulong uVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  int *piVar17;
  long lVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  int iVar24;
  int *piVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  undefined4 *puVar29;
  long lVar30;
  undefined8 *puVar31;
  int iVar32;
  undefined8 *puVar33;
  undefined4 uVar34;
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
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  iVar19 = *param_2;
  uVar10 = FUN_003c35dc(param_1,param_2,&uStack_ac,&local_b0);
  if ((uVar10 & 1) == 0) {
    if (iVar19 == 3) {
      iVar6 = *param_2;
      piVar25 = param_2 + 2;
      piVar17 = *(int **)piVar25;
      iVar19 = *(int *)(param_1 + 4);
      iVar32 = *(int *)(param_1 + 8);
      piVar2 = piVar17 + 2;
      if (iVar6 < 6) {
        piVar2 = param_2 + 4;
      }
      iVar24 = *piVar2;
      piVar2 = piVar17 + 1;
      if (iVar6 < 6) {
        piVar2 = param_2 + 3;
      }
      iVar22 = iVar24;
      if (iVar32 != 1) {
        iVar22 = 1;
      }
      iVar13 = iVar24;
      if ((long)iVar32 == 1 || (long)iVar19 == 1) {
        iVar13 = 1;
      }
      if (iVar19 == 1) {
        iVar22 = 1;
      }
      if (iVar19 == 0) {
        iVar24 = iVar24 * *piVar2;
      }
      else {
        iVar7 = iVar24 * *piVar2;
        if (iVar19 != 1) {
          iVar24 = 1;
        }
        iVar1 = iVar7;
        if (iVar32 != 0) {
          iVar1 = iVar22;
          iVar13 = iVar7;
        }
        iVar22 = iVar1;
      }
      piVar2 = piVar17;
      if (iVar6 < 6) {
        piVar2 = piVar25;
      }
      uVar3 = piVar2[iVar19];
      piVar2 = piVar17;
      if (iVar6 < 6) {
        piVar2 = piVar25;
      }
      if (iVar6 < 6) {
        piVar17 = piVar25;
      }
      if (0 < (int)uVar3) {
        uVar4 = piVar2[iVar32];
        if (0 < (int)uVar4) {
          uVar5 = piVar17[*(int *)(param_1 + 0xc)];
          uVar10 = (ulong)uVar5;
          if (0 < (int)uVar5) {
            lVar21 = (long)iVar13;
            lVar23 = (long)iVar22;
            lVar27 = (long)iVar24;
            lVar18 = 0;
            iVar19 = 0;
            uVar20 = 0;
            uVar11 = uVar10 & 0xfffffff8;
            puVar12 = (undefined8 *)(param_3 + 0x10);
            do {
              uVar26 = 0;
              lVar30 = lVar18;
              puVar31 = puVar12;
              iVar32 = iVar19;
              do {
                if (uVar5 < 8 || iVar13 != 1) {
LAB_0027bf9c:
                  uVar14 = 0;
LAB_0027bfa0:
                  lVar28 = uVar10 - uVar14;
                  puVar15 = (undefined4 *)(param_3 + (lVar30 + lVar21 * uVar14) * 4);
                  puVar29 = (undefined4 *)(param_5 + (uVar14 + (long)iVar32) * 4);
                  do {
                    uVar34 = *puVar15;
                    lVar28 = lVar28 + -1;
                    puVar15 = puVar15 + lVar21;
                    *puVar29 = uVar34;
                    puVar29 = puVar29 + 1;
                  } while (lVar28 != 0);
                }
                else {
                  lVar28 = (long)(int)((int)uVar20 * uVar4 * uVar5 + (int)uVar26 * uVar5) * 4;
                  if (((ulong)(param_5 + lVar28) <
                       param_3 + (uVar20 * lVar27 + uVar10 + uVar26 * lVar23) * 4) &&
                     (param_3 + (uVar20 * lVar27 + uVar26 * lVar23) * 4 <
                      param_5 + uVar10 * 4 + lVar28)) goto LAB_0027bf9c;
                  puVar33 = (undefined8 *)(param_5 + 0x10 + (long)iVar32 * 4);
                  puVar16 = puVar31;
                  uVar14 = uVar11;
                  do {
                    puVar9 = puVar16 + -1;
                    uVar35 = puVar16[-2];
                    uVar37 = puVar16[1];
                    uVar36 = *puVar16;
                    puVar16 = puVar16 + lVar21 * 4;
                    uVar14 = uVar14 - 8;
                    puVar33[-1] = *puVar9;
                    puVar33[-2] = uVar35;
                    puVar33[1] = uVar37;
                    *puVar33 = uVar36;
                    puVar33 = puVar33 + 4;
                  } while (uVar14 != 0);
                  uVar14 = uVar11;
                  if (uVar11 != uVar10) goto LAB_0027bfa0;
                }
                uVar26 = uVar26 + 1;
                puVar31 = (undefined8 *)((long)puVar31 + lVar23 * 4);
                iVar32 = iVar32 + uVar5;
                lVar30 = lVar30 + lVar23;
              } while (uVar26 != uVar4);
              uVar20 = uVar20 + 1;
              iVar19 = iVar19 + uVar4 * uVar5;
              puVar12 = (undefined8 *)((long)puVar12 + lVar27 * 4);
              lVar18 = lVar18 + lVar27;
            } while (uVar20 != uVar3);
          }
        }
      }
    }
    else {
      FUN_0027c22c(param_1,param_2,param_3,param_4,param_5);
    }
  }
  else {
    local_88[0] = 2;
    local_80 = uStack_ac;
    uStack_7c = local_b0;
    local_a8[0] = 2;
    local_a0 = local_b0;
    uStack_9c = uStack_ac;
    FUN_0027c004(local_88,param_3,local_a8,param_5);
    if ((5 < local_a8[0]) && ((void *)CONCAT44(uStack_9c,local_a0) != (void *)0x0)) {
      free((void *)CONCAT44(uStack_9c,local_a0));
    }
    if ((5 < local_88[0]) && ((void *)CONCAT44(uStack_7c,local_80) != (void *)0x0)) {
      free((void *)CONCAT44(uStack_7c,local_80));
    }
  }
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

