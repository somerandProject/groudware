// rea decompile_all
// name: FUN_002eeda8
// address: 0x2eeda8
// body: available
// range: 0x2eeda8-0x2ef103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ef0fc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ef100 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002eeda8(long param_1,undefined8 param_2,int *param_3,undefined8 param_4,int *param_5,
                 int *param_6,long param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  int *piVar15;
  ulong uVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  uint *puVar23;
  int *piVar24;
  int iVar25;
  ulong uVar26;
  int iVar27;
  int *piVar28;
  int *piVar29;
  ulong uVar30;
  int *piVar31;
  int iVar32;
  int local_114;
  int *local_110;
  int *local_108;
  int *local_e0;
  undefined1 auStack_d8 [20];
  int local_c4;
  int iStack_c0;
  int local_bc;
  int iStack_b8;
  int local_b4;
  undefined1 auStack_b0 [20];
  int local_9c;
  int iStack_98;
  int local_94;
  int iStack_90;
  int local_8c;
  int local_88;
  undefined8 local_80;
  uint uStack_78;
  uint uStack_74;
  uint local_70 [2];
  long local_68;
  
  lVar11 = tpidr_el0;
  local_68 = *(long *)(lVar11 + 0x28);
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x30);
  FUN_002ee3a4(param_2,param_4,auStack_b0,auStack_d8);
  iVar27 = *param_6;
  if (5 < iVar27) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar10 = 5 - iVar27;
  local_88 = 5;
  if (0 < (int)uVar10) {
    uVar20 = (ulong)uVar10;
    if (uVar10 < 8) {
      uVar22 = 0;
    }
    else {
      uVar22 = uVar20 & 0xfffffff8;
      puVar23 = local_70;
      uVar16 = uVar22;
      do {
        puVar23[-2] = 1;
        puVar23[-1] = 1;
        puVar23[-4] = 1;
        puVar23[-3] = 1;
        puVar23[2] = 1;
        puVar23[3] = 1;
        puVar23[0] = 1;
        puVar23[1] = 1;
        uVar16 = uVar16 - 8;
        puVar23 = puVar23 + 8;
      } while (uVar16 != 0);
      if (uVar22 == uVar20) goto LAB_002eee78;
    }
    lVar21 = uVar20 - uVar22;
    puVar23 = local_70 + (uVar22 - 4);
    do {
      lVar21 = lVar21 + -1;
      *puVar23 = 1;
      puVar23 = puVar23 + 1;
    } while (lVar21 != 0);
  }
LAB_002eee78:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar10 * 4),param_6 + 2,(long)iVar27 << 2);
  puVar23 = local_80 + 1;
  puVar12 = local_80 + 2;
  puVar13 = local_80 + 3;
  puVar14 = local_80 + 4;
  if (local_88 < 6) {
    puVar23 = (uint *)((long)&local_80 + 4);
    puVar12 = &uStack_78;
    puVar13 = &uStack_74;
    puVar14 = local_70;
  }
  uVar10 = *puVar12;
  uVar3 = *puVar23;
  puVar23 = local_80;
  if (local_88 < 6) {
    puVar23 = (uint *)&local_80;
  }
  uVar4 = *puVar14;
  uVar5 = *puVar13;
  uVar6 = *puVar23;
  if ((local_80 != (uint *)0x0) && (5 < local_88)) {
    free(local_80);
  }
  if (0 < (int)uVar6) {
    uVar20 = 0;
    local_114 = 0;
    local_110 = param_3;
    local_108 = param_5;
    do {
      if (0 < (int)uVar3) {
        uVar16 = 0;
        local_e0 = local_110;
        piVar24 = local_108;
        iVar27 = local_114;
        do {
          if ((0 < (int)uVar10) && (0 < (int)uVar5)) {
            uVar22 = 0;
            piVar15 = piVar24;
            piVar31 = local_e0;
            iVar25 = iVar27;
            do {
              if (0 < (int)uVar4) {
                uVar26 = 0;
                piVar28 = piVar15;
                piVar29 = piVar31;
                iVar19 = iVar25;
                do {
                  piVar17 = piVar29;
                  piVar18 = piVar28;
                  uVar30 = (ulong)uVar4;
                  iVar32 = iVar19;
                  do {
                    iVar7 = *piVar17;
                    iVar8 = *piVar18;
                    piVar18 = piVar18 + local_b4;
                    piVar17 = piVar17 + local_8c;
                    iVar9 = 0;
                    if (iVar8 != 0) {
                      iVar9 = iVar7 / iVar8;
                    }
                    iVar7 = iVar1;
                    if (iVar1 <= iVar9) {
                      iVar7 = iVar9;
                    }
                    iVar8 = iVar2;
                    if (iVar7 <= iVar2) {
                      iVar8 = iVar7;
                    }
                    uVar30 = uVar30 - 1;
                    *(int *)(param_7 + (long)iVar32 * 4) = iVar8;
                    iVar32 = iVar32 + 1;
                  } while (uVar30 != 0);
                  uVar26 = uVar26 + 1;
                  iVar19 = iVar19 + uVar4;
                  piVar28 = piVar28 + iStack_b8;
                  piVar29 = piVar29 + iStack_90;
                } while (uVar26 != uVar5);
              }
              uVar22 = uVar22 + 1;
              iVar25 = iVar25 + uVar5 * uVar4;
              piVar15 = piVar15 + local_bc;
              piVar31 = piVar31 + local_94;
            } while (uVar22 != uVar10);
          }
          uVar16 = uVar16 + 1;
          iVar27 = iVar27 + uVar5 * uVar4 * uVar10;
          piVar24 = piVar24 + iStack_c0;
          local_e0 = local_e0 + iStack_98;
        } while (uVar16 != uVar3);
      }
      local_114 = local_114 + uVar3 * uVar10 * uVar5 * uVar4;
      uVar20 = uVar20 + 1;
      local_108 = local_108 + local_c4;
      local_110 = local_110 + local_9c;
    } while (uVar20 != uVar6);
  }
  if (*(long *)(lVar11 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

