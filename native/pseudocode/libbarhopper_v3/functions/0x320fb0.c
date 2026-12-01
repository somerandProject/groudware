// rea decompile_all
// name: FUN_00320fb0
// address: 0x320fb0
// body: available
// range: 0x320fb0-0x3213cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3213c4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3213c8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00320fb0(long param_1,undefined8 param_2,int *param_3,undefined8 param_4,int *param_5,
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
  long lVar8;
  int *piVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  uint *puVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  int *piVar20;
  int *piVar21;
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
  iVar5 = *param_6;
  if (4 < iVar5) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x30);
  uVar18 = 4 - iVar5;
  local_88 = 4;
  if (0 < (int)uVar18) {
    uVar11 = (ulong)uVar18;
    if (uVar18 < 8) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar11 & 0xfffffff8;
      plVar16 = alStack_70;
      uVar17 = uVar13;
      do {
        plVar16[-1] = 0x100000001;
        plVar16[-2] = 0x100000001;
        plVar16[1] = 0x100000001;
        *plVar16 = 0x100000001;
        uVar17 = uVar17 - 8;
        plVar16 = plVar16 + 4;
      } while (uVar17 != 0);
      if (uVar13 == uVar11) goto LAB_0032106c;
    }
    lVar12 = uVar11 - uVar13;
    puVar14 = local_80 + uVar13;
    do {
      lVar12 = lVar12 + -1;
      *puVar14 = 1;
      puVar14 = puVar14 + 1;
    } while (lVar12 != 0);
  }
LAB_0032106c:
  piVar20 = *(int **)(param_6 + 2);
  if (iVar5 < 6) {
    piVar20 = param_6 + 2;
  }
  memcpy(local_80 + (int)uVar18,piVar20,(long)iVar5 << 2);
  FUN_002658b4(param_2,param_4,auStack_a8,auStack_c8);
  __ptr = (uint *)CONCAT44(local_80[1],local_80[0]);
  lVar12 = (long)(int)(uint)uStack_78;
  lVar19 = (long)(int)uStack_78._4_4_;
  puVar14 = __ptr + 2;
  puVar7 = __ptr;
  if (local_88 < 6) {
    puVar14 = (uint *)&uStack_78;
    puVar7 = local_80;
  }
  puVar7 = puVar7 + 1;
  local_d8 = param_5;
  local_d0 = param_7;
  if (local_88 < 6) {
    if (0 < (int)local_80[0]) {
      uVar11 = 0;
      do {
        uVar18 = *puVar7;
        if (0 < (int)uVar18) {
          uVar24 = *puVar14;
          lVar15 = 0;
          piVar10 = param_3;
          piVar20 = local_d8;
          lVar8 = local_d0;
          do {
            if (0 < (int)uVar24) {
              uVar17 = (ulong)uStack_78._4_4_;
              lVar28 = 0;
              lVar27 = lVar8;
              piVar9 = piVar10;
              piVar23 = piVar20;
              do {
                if (0 < (int)uVar17) {
                  lVar26 = 0;
                  piVar21 = piVar23;
                  piVar22 = piVar9;
                  do {
                    iVar3 = *piVar22;
                    iVar4 = *piVar21;
                    piVar21 = piVar21 + iStack_ac;
                    piVar22 = piVar22 + local_8c;
                    iVar5 = iVar1;
                    if (iVar1 <= iVar4 * iVar3) {
                      iVar5 = iVar4 * iVar3;
                    }
                    iVar3 = iVar2;
                    if (iVar5 <= iVar2) {
                      iVar3 = iVar5;
                    }
                    *(int *)(lVar27 + lVar26 * 4) = iVar3;
                    uVar17 = (ulong)(int)uStack_78._4_4_;
                    lVar26 = lVar26 + 1;
                  } while (lVar26 < (long)uVar17);
                  uVar24 = *puVar14;
                }
                lVar28 = lVar28 + 1;
                lVar27 = lVar27 + lVar19 * 4;
                piVar23 = piVar23 + local_b0;
                piVar9 = piVar9 + local_90;
              } while (lVar28 < (int)uVar24);
              uVar18 = *puVar7;
            }
            lVar15 = lVar15 + 1;
            lVar8 = lVar8 + lVar12 * lVar19 * 4;
            piVar20 = piVar20 + iStack_b4;
            piVar10 = piVar10 + iStack_94;
          } while (lVar15 < (int)uVar18);
        }
        uVar11 = uVar11 + 1;
        param_3 = param_3 + local_98;
        local_d0 = local_d0 + (int)local_80[1] * lVar12 * lVar19 * 4;
        local_d8 = local_d8 + local_b8;
      } while (uVar11 != (local_80[0] & ((int)local_80[0] >> 0x1f ^ 0xffffffffU)));
    }
  }
  else {
    if (0 < (int)*__ptr) {
      lVar15 = 0;
      do {
        uVar18 = *puVar7;
        if (0 < (int)uVar18) {
          uVar24 = *puVar14;
          lVar8 = 0;
          lVar28 = local_d0;
          piVar20 = local_d8;
          piVar10 = param_3;
          do {
            if (0 < (int)uVar24) {
              uVar11 = (ulong)__ptr[3];
              lVar27 = 0;
              piVar9 = piVar10;
              piVar23 = piVar20;
              lVar26 = lVar28;
              do {
                if (0 < (int)uVar11) {
                  lVar25 = 0;
                  piVar22 = piVar9;
                  piVar21 = piVar23;
                  do {
                    iVar3 = *piVar22;
                    iVar4 = *piVar21;
                    piVar21 = piVar21 + iStack_ac;
                    piVar22 = piVar22 + local_8c;
                    iVar5 = iVar1;
                    if (iVar1 <= iVar4 * iVar3) {
                      iVar5 = iVar4 * iVar3;
                    }
                    iVar3 = iVar2;
                    if (iVar5 <= iVar2) {
                      iVar3 = iVar5;
                    }
                    *(int *)(lVar26 + lVar25 * 4) = iVar3;
                    uVar11 = (ulong)(int)__ptr[3];
                    lVar25 = lVar25 + 1;
                  } while (lVar25 < (long)uVar11);
                  uVar24 = *puVar14;
                }
                lVar27 = lVar27 + 1;
                lVar26 = lVar26 + lVar19 * 4;
                piVar23 = piVar23 + local_b0;
                piVar9 = piVar9 + local_90;
              } while (lVar27 < (int)uVar24);
              uVar18 = *puVar7;
            }
            lVar8 = lVar8 + 1;
            lVar28 = lVar28 + lVar12 * lVar19 * 4;
            piVar20 = piVar20 + iStack_b4;
            piVar10 = piVar10 + iStack_94;
          } while (lVar8 < (int)uVar18);
        }
        lVar15 = lVar15 + 1;
        local_d0 = local_d0 + (int)local_80[1] * lVar12 * lVar19 * 4;
        local_d8 = local_d8 + local_b8;
        param_3 = param_3 + local_98;
      } while (lVar15 < (int)*__ptr);
    }
    free(__ptr);
  }
  if (*(long *)(lVar6 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

