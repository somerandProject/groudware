// rea decompile_all
// name: FUN_0033d138
// address: 0x33d138
// body: available
// range: 0x33d138-0x33d5f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33d5f0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x33d5f4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0033d138(undefined8 param_1,int *param_2,undefined8 param_3,int *param_4,int *param_5,
                 long param_6)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  uint *__ptr;
  uint uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  long lVar22;
  long lVar23;
  double dVar24;
  ulong local_140;
  int *local_138;
  int *local_130;
  long local_128;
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
  
  lVar3 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar3 + 0x28);
  iVar2 = *param_5;
  if (4 < iVar2) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = 4 - iVar2;
  local_88 = 4;
  if (0 < (int)uVar6) {
    uVar7 = (ulong)uVar6;
    if (uVar6 < 8) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar7 & 0xfffffff8;
      plVar12 = alStack_70;
      uVar13 = uVar9;
      do {
        plVar12[-1] = 0x100000001;
        plVar12[-2] = 0x100000001;
        plVar12[1] = 0x100000001;
        *plVar12 = 0x100000001;
        uVar13 = uVar13 - 8;
        plVar12 = plVar12 + 4;
      } while (uVar13 != 0);
      if (uVar9 == uVar7) goto LAB_0033d1f0;
    }
    lVar8 = uVar7 - uVar9;
    puVar10 = local_80 + uVar9;
    do {
      lVar8 = lVar8 + -1;
      *puVar10 = 1;
      puVar10 = puVar10 + 1;
    } while (lVar8 != 0);
  }
LAB_0033d1f0:
  piVar14 = *(int **)(param_5 + 2);
  if (iVar2 < 6) {
    piVar14 = param_5 + 2;
  }
  memcpy(local_80 + (int)uVar6,piVar14,(long)iVar2 << 2);
  FUN_002658b4(param_1,param_3,auStack_a8,auStack_c8);
  __ptr = (uint *)CONCAT44(local_80[1],local_80[0]);
  puVar10 = __ptr;
  if (local_88 < 6) {
    puVar10 = local_80;
  }
  puVar10 = puVar10 + 1;
  lVar8 = (long)(int)(uint)uStack_78;
  lVar5 = (long)(int)uStack_78._4_4_;
  puVar1 = __ptr + 2;
  if (local_88 < 6) {
    puVar1 = (uint *)&uStack_78;
  }
  local_138 = param_2;
  local_130 = param_4;
  local_128 = param_6;
  if (local_88 < 6) {
    if (0 < (int)local_80[0]) {
      local_140 = 0;
      do {
        uVar6 = *puVar10;
        if (0 < (int)uVar6) {
          lVar11 = 0;
          uVar4 = *puVar1;
          piVar14 = local_130;
          piVar20 = local_138;
          lVar17 = local_128;
          do {
            if (0 < (int)uVar4) {
              uVar7 = (ulong)uStack_78._4_4_;
              lVar23 = 0;
              piVar15 = piVar14;
              piVar21 = piVar20;
              lVar18 = lVar17;
              do {
                if (0 < (int)uVar7) {
                  lVar22 = 0;
                  piVar16 = piVar21;
                  piVar19 = piVar15;
                  do {
                    dVar24 = pow((double)(long)*piVar16,(double)(long)*piVar19);
                    *(int *)(lVar18 + lVar22 * 4) = (int)dVar24;
                    uVar7 = (ulong)(int)uStack_78._4_4_;
                    lVar22 = lVar22 + 1;
                    piVar19 = piVar19 + iStack_ac;
                    piVar16 = piVar16 + local_8c;
                  } while (lVar22 < (long)uVar7);
                  uVar4 = *puVar1;
                }
                lVar23 = lVar23 + 1;
                lVar18 = lVar18 + lVar5 * 4;
                piVar15 = piVar15 + local_b0;
                piVar21 = piVar21 + local_90;
              } while (lVar23 < (int)uVar4);
              uVar6 = *puVar10;
            }
            lVar11 = lVar11 + 1;
            piVar14 = piVar14 + iStack_b4;
            piVar20 = piVar20 + iStack_94;
            lVar17 = lVar17 + lVar8 * lVar5 * 4;
          } while (lVar11 < (int)uVar6);
        }
        local_130 = local_130 + local_b8;
        local_140 = local_140 + 1;
        local_138 = local_138 + local_98;
        local_128 = local_128 + (int)local_80[1] * lVar8 * lVar5 * 4;
      } while (local_140 != (local_80[0] & ((int)local_80[0] >> 0x1f ^ 0xffffffffU)));
    }
  }
  else {
    if (0 < (int)*__ptr) {
      local_140 = 0;
      do {
        uVar6 = *puVar10;
        if (0 < (int)uVar6) {
          lVar11 = 0;
          uVar4 = *puVar1;
          piVar14 = local_130;
          lVar17 = local_128;
          piVar20 = local_138;
          do {
            if (0 < (int)uVar4) {
              uVar7 = (ulong)__ptr[3];
              lVar23 = 0;
              piVar15 = piVar14;
              lVar18 = lVar17;
              piVar21 = piVar20;
              do {
                if (0 < (int)uVar7) {
                  lVar22 = 0;
                  piVar16 = piVar21;
                  piVar19 = piVar15;
                  do {
                    dVar24 = pow((double)(long)*piVar16,(double)(long)*piVar19);
                    *(int *)(lVar18 + lVar22 * 4) = (int)dVar24;
                    uVar7 = (ulong)(int)__ptr[3];
                    lVar22 = lVar22 + 1;
                    piVar19 = piVar19 + iStack_ac;
                    piVar16 = piVar16 + local_8c;
                  } while (lVar22 < (long)uVar7);
                  uVar4 = *puVar1;
                }
                lVar23 = lVar23 + 1;
                lVar18 = lVar18 + lVar5 * 4;
                piVar15 = piVar15 + local_b0;
                piVar21 = piVar21 + local_90;
              } while (lVar23 < (int)uVar4);
              uVar6 = *puVar10;
            }
            lVar11 = lVar11 + 1;
            piVar14 = piVar14 + iStack_b4;
            piVar20 = piVar20 + iStack_94;
            lVar17 = lVar17 + lVar8 * lVar5 * 4;
          } while (lVar11 < (int)uVar6);
        }
        local_130 = local_130 + local_b8;
        local_140 = local_140 + 1;
        local_138 = local_138 + local_98;
        local_128 = local_128 + (int)local_80[1] * lVar8 * lVar5 * 4;
      } while ((long)local_140 < (long)(int)*__ptr);
    }
    free(__ptr);
  }
  if (*(long *)(lVar3 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

