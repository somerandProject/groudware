// rea decompile_all
// name: FUN_00267d4c
// address: 0x267d4c
// body: available
// range: 0x267d4c-0x26816f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x268168 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26816c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00267d4c(long param_1,undefined8 param_2,int *param_3,undefined8 param_4,int *param_5,
                 int *param_6,long param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint *__ptr;
  uint *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  long lVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  int *local_d8;
  long local_d0;
  undefined1 auStack_c8 [16];
  int local_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  undefined1 auStack_a8 [16];
  int local_98;
  int iStack_94;
  int local_90;
  int local_8c;
  int local_88;
  uint local_80 [2];
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar6 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar6 + 0x28);
  FUN_002658b4(param_2,param_4,auStack_a8,auStack_c8);
  iVar5 = *param_6;
  if (4 < iVar5) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar15 = 4 - iVar5;
  local_88 = 4;
  if (0 < (int)uVar15) {
    uVar8 = (ulong)uVar15;
    if (uVar15 < 8) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar8 & 0xfffffff8;
      plVar12 = alStack_70;
      uVar14 = uVar10;
      do {
        plVar12[-1] = 0x100000001;
        plVar12[-2] = 0x100000001;
        plVar12[1] = 0x100000001;
        *plVar12 = 0x100000001;
        uVar14 = uVar14 - 8;
        plVar12 = plVar12 + 4;
      } while (uVar14 != 0);
      if (uVar10 == uVar8) goto LAB_00267e1c;
    }
    lVar9 = uVar8 - uVar10;
    puVar11 = local_80 + uVar10;
    do {
      lVar9 = lVar9 + -1;
      *puVar11 = 1;
      puVar11 = puVar11 + 1;
    } while (lVar9 != 0);
  }
LAB_00267e1c:
  piVar17 = *(int **)(param_6 + 2);
  if (iVar5 < 6) {
    piVar17 = param_6 + 2;
  }
  memcpy(local_80 + (int)uVar15,piVar17,(long)iVar5 << 2);
  __ptr = (uint *)CONCAT44(local_80[1],local_80[0]);
  iVar5 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x30);
  lVar9 = (long)(int)(uint)uStack_78;
  lVar16 = (long)(int)uStack_78._4_4_;
  puVar11 = __ptr + 2;
  puVar7 = __ptr;
  if (local_88 < 6) {
    puVar11 = (uint *)&uStack_78;
    puVar7 = local_80;
  }
  puVar7 = puVar7 + 1;
  local_d8 = param_5;
  local_d0 = param_7;
  if (local_88 < 6) {
    if (0 < (int)local_80[0]) {
      uVar8 = 0;
      do {
        uVar15 = *puVar7;
        if (0 < (int)uVar15) {
          uVar24 = *puVar11;
          lVar13 = 0;
          piVar19 = param_3;
          piVar17 = local_d8;
          lVar21 = local_d0;
          do {
            if (0 < (int)uVar24) {
              uVar14 = (ulong)uStack_78._4_4_;
              lVar28 = 0;
              lVar27 = lVar21;
              piVar22 = piVar19;
              piVar23 = piVar17;
              do {
                if (0 < (int)uVar14) {
                  lVar26 = 0;
                  piVar18 = piVar23;
                  piVar20 = piVar22;
                  do {
                    iVar3 = *piVar20;
                    iVar4 = *piVar18;
                    piVar18 = piVar18 + iStack_ac;
                    piVar20 = piVar20 + local_8c;
                    iVar1 = iVar5;
                    if (iVar5 <= iVar4 + iVar3) {
                      iVar1 = iVar4 + iVar3;
                    }
                    iVar3 = iVar2;
                    if (iVar1 <= iVar2) {
                      iVar3 = iVar1;
                    }
                    *(int *)(lVar27 + lVar26 * 4) = iVar3;
                    uVar14 = (ulong)(int)uStack_78._4_4_;
                    lVar26 = lVar26 + 1;
                  } while (lVar26 < (long)uVar14);
                  uVar24 = *puVar11;
                }
                lVar28 = lVar28 + 1;
                lVar27 = lVar27 + lVar16 * 4;
                piVar23 = piVar23 + local_b0;
                piVar22 = piVar22 + local_90;
              } while (lVar28 < (int)uVar24);
              uVar15 = *puVar7;
            }
            lVar13 = lVar13 + 1;
            lVar21 = lVar21 + lVar9 * lVar16 * 4;
            piVar17 = piVar17 + iStack_b4;
            piVar19 = piVar19 + iStack_94;
          } while (lVar13 < (int)uVar15);
        }
        uVar8 = uVar8 + 1;
        param_3 = param_3 + local_98;
        local_d0 = local_d0 + (int)local_80[1] * lVar9 * lVar16 * 4;
        local_d8 = local_d8 + local_b8;
      } while (uVar8 != (local_80[0] & ((int)local_80[0] >> 0x1f ^ 0xffffffffU)));
    }
  }
  else {
    if (0 < (int)*__ptr) {
      lVar13 = 0;
      do {
        uVar15 = *puVar7;
        if (0 < (int)uVar15) {
          uVar24 = *puVar11;
          lVar21 = 0;
          lVar28 = local_d0;
          piVar17 = local_d8;
          piVar19 = param_3;
          do {
            if (0 < (int)uVar24) {
              uVar8 = (ulong)__ptr[3];
              lVar27 = 0;
              piVar22 = piVar19;
              piVar23 = piVar17;
              lVar26 = lVar28;
              do {
                if (0 < (int)uVar8) {
                  lVar25 = 0;
                  piVar20 = piVar22;
                  piVar18 = piVar23;
                  do {
                    iVar3 = *piVar20;
                    iVar4 = *piVar18;
                    piVar18 = piVar18 + iStack_ac;
                    piVar20 = piVar20 + local_8c;
                    iVar1 = iVar5;
                    if (iVar5 <= iVar4 + iVar3) {
                      iVar1 = iVar4 + iVar3;
                    }
                    iVar3 = iVar2;
                    if (iVar1 <= iVar2) {
                      iVar3 = iVar1;
                    }
                    *(int *)(lVar26 + lVar25 * 4) = iVar3;
                    uVar8 = (ulong)(int)__ptr[3];
                    lVar25 = lVar25 + 1;
                  } while (lVar25 < (long)uVar8);
                  uVar24 = *puVar11;
                }
                lVar27 = lVar27 + 1;
                lVar26 = lVar26 + lVar16 * 4;
                piVar23 = piVar23 + local_b0;
                piVar22 = piVar22 + local_90;
              } while (lVar27 < (int)uVar24);
              uVar15 = *puVar7;
            }
            lVar21 = lVar21 + 1;
            lVar28 = lVar28 + lVar9 * lVar16 * 4;
            piVar17 = piVar17 + iStack_b4;
            piVar19 = piVar19 + iStack_94;
          } while (lVar21 < (int)uVar15);
        }
        lVar13 = lVar13 + 1;
        local_d0 = local_d0 + (int)local_80[1] * lVar9 * lVar16 * 4;
        local_d8 = local_d8 + local_b8;
        param_3 = param_3 + local_98;
      } while (lVar13 < (int)*__ptr);
    }
    free(__ptr);
  }
  if (*(long *)(lVar6 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

