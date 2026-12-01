// rea decompile_all
// name: FUN_00268170
// address: 0x268170
// body: available
// range: 0x268170-0x268593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26858c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x268590 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00268170(long param_1,undefined8 param_2,long *param_3,undefined8 param_4,long *param_5,
                 int *param_6,long param_7)

{
  int *__src;
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  uint *__ptr;
  uint *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  long lVar21;
  long *plVar22;
  long *plVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long *local_d8;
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
  
  lVar4 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar4 + 0x28);
  FUN_002658b4(param_2,param_4,auStack_a8,auStack_c8);
  iVar3 = *param_6;
  if (4 < iVar3) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar15 = 4 - iVar3;
  local_88 = 4;
  if (0 < (int)uVar15) {
    uVar7 = (ulong)uVar15;
    if (uVar15 < 8) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar7 & 0xfffffff8;
      plVar11 = alStack_70;
      uVar13 = uVar9;
      do {
        plVar11[-1] = 0x100000001;
        plVar11[-2] = 0x100000001;
        plVar11[1] = 0x100000001;
        *plVar11 = 0x100000001;
        uVar13 = uVar13 - 8;
        plVar11 = plVar11 + 4;
      } while (uVar13 != 0);
      if (uVar9 == uVar7) goto LAB_00268240;
    }
    lVar8 = uVar7 - uVar9;
    puVar10 = local_80 + uVar9;
    do {
      lVar8 = lVar8 + -1;
      *puVar10 = 1;
      puVar10 = puVar10 + 1;
    } while (lVar8 != 0);
  }
LAB_00268240:
  __src = *(int **)(param_6 + 2);
  if (iVar3 < 6) {
    __src = param_6 + 2;
  }
  memcpy(local_80 + (int)uVar15,__src,(long)iVar3 << 2);
  __ptr = (uint *)CONCAT44(local_80[1],local_80[0]);
  lVar8 = *(long *)(param_1 + 0x40);
  lVar1 = *(long *)(param_1 + 0x48);
  lVar2 = (long)(int)(uint)uStack_78;
  lVar16 = (long)(int)uStack_78._4_4_;
  puVar10 = __ptr + 2;
  puVar5 = __ptr;
  if (local_88 < 6) {
    puVar10 = (uint *)&uStack_78;
    puVar5 = local_80;
  }
  puVar5 = puVar5 + 1;
  local_d8 = param_5;
  local_d0 = param_7;
  if (local_88 < 6) {
    if (0 < (int)local_80[0]) {
      uVar7 = 0;
      do {
        uVar15 = *puVar5;
        if (0 < (int)uVar15) {
          uVar24 = *puVar10;
          lVar12 = 0;
          plVar19 = param_3;
          plVar11 = local_d8;
          lVar21 = local_d0;
          do {
            if (0 < (int)uVar24) {
              uVar13 = (ulong)uStack_78._4_4_;
              lVar28 = 0;
              lVar27 = lVar21;
              plVar22 = plVar19;
              plVar23 = plVar11;
              do {
                if (0 < (int)uVar13) {
                  lVar26 = 0;
                  plVar18 = plVar23;
                  plVar20 = plVar22;
                  do {
                    lVar14 = *plVar20;
                    lVar6 = *plVar18;
                    plVar18 = plVar18 + iStack_ac;
                    plVar20 = plVar20 + local_8c;
                    lVar25 = lVar8;
                    if (lVar8 <= lVar6 + lVar14) {
                      lVar25 = lVar6 + lVar14;
                    }
                    lVar14 = lVar1;
                    if (lVar25 <= lVar1) {
                      lVar14 = lVar25;
                    }
                    *(long *)(lVar27 + lVar26 * 8) = lVar14;
                    uVar13 = (ulong)(int)uStack_78._4_4_;
                    lVar26 = lVar26 + 1;
                  } while (lVar26 < (long)uVar13);
                  uVar24 = *puVar10;
                }
                lVar28 = lVar28 + 1;
                lVar27 = lVar27 + lVar16 * 8;
                plVar23 = plVar23 + local_b0;
                plVar22 = plVar22 + local_90;
              } while (lVar28 < (int)uVar24);
              uVar15 = *puVar5;
            }
            lVar12 = lVar12 + 1;
            lVar21 = lVar21 + lVar2 * lVar16 * 8;
            plVar11 = plVar11 + iStack_b4;
            plVar19 = plVar19 + iStack_94;
          } while (lVar12 < (int)uVar15);
        }
        uVar7 = uVar7 + 1;
        param_3 = param_3 + local_98;
        local_d0 = local_d0 + (int)local_80[1] * lVar2 * lVar16 * 8;
        local_d8 = local_d8 + local_b8;
      } while (uVar7 != (local_80[0] & ((int)local_80[0] >> 0x1f ^ 0xffffffffU)));
    }
  }
  else {
    if (0 < (int)*__ptr) {
      lVar12 = 0;
      do {
        uVar15 = *puVar5;
        if (0 < (int)uVar15) {
          uVar24 = *puVar10;
          lVar21 = 0;
          lVar28 = local_d0;
          plVar11 = local_d8;
          plVar19 = param_3;
          do {
            if (0 < (int)uVar24) {
              uVar7 = (ulong)__ptr[3];
              lVar27 = 0;
              plVar22 = plVar19;
              plVar23 = plVar11;
              lVar26 = lVar28;
              do {
                if (0 < (int)uVar7) {
                  lVar25 = 0;
                  plVar20 = plVar22;
                  plVar18 = plVar23;
                  do {
                    lVar17 = *plVar20;
                    lVar6 = *plVar18;
                    plVar18 = plVar18 + iStack_ac;
                    plVar20 = plVar20 + local_8c;
                    lVar14 = lVar8;
                    if (lVar8 <= lVar6 + lVar17) {
                      lVar14 = lVar6 + lVar17;
                    }
                    lVar6 = lVar1;
                    if (lVar14 <= lVar1) {
                      lVar6 = lVar14;
                    }
                    *(long *)(lVar26 + lVar25 * 8) = lVar6;
                    uVar7 = (ulong)(int)__ptr[3];
                    lVar25 = lVar25 + 1;
                  } while (lVar25 < (long)uVar7);
                  uVar24 = *puVar10;
                }
                lVar27 = lVar27 + 1;
                lVar26 = lVar26 + lVar16 * 8;
                plVar23 = plVar23 + local_b0;
                plVar22 = plVar22 + local_90;
              } while (lVar27 < (int)uVar24);
              uVar15 = *puVar5;
            }
            lVar21 = lVar21 + 1;
            lVar28 = lVar28 + lVar2 * lVar16 * 8;
            plVar11 = plVar11 + iStack_b4;
            plVar19 = plVar19 + iStack_94;
          } while (lVar21 < (int)uVar15);
        }
        lVar12 = lVar12 + 1;
        local_d0 = local_d0 + (int)local_80[1] * lVar2 * lVar16 * 8;
        local_d8 = local_d8 + local_b8;
        param_3 = param_3 + local_98;
      } while (lVar12 < (int)*__ptr);
    }
    free(__ptr);
  }
  if (*(long *)(lVar4 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

