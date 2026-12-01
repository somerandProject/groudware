// rea decompile_all
// name: FUN_0030ce8c
// address: 0x30ce8c
// body: available
// range: 0x30ce8c-0x30d2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30d2a0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x30d2a4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff84 : 0x0030d174 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0030ce8c(undefined8 param_1,long param_2,undefined8 param_3,long param_4,int *param_5,
                 long param_6,code *param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  uint *puVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  long local_118;
  long local_110;
  ulong local_108;
  undefined1 auStack_c8 [16];
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  undefined1 auStack_a8 [16];
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  uint local_80 [2];
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar5 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar5 + 0x28);
  iVar8 = *param_5;
  if (4 < iVar8) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = 4 - iVar8;
  local_88 = 4;
  if (0 < (int)uVar4) {
    uVar9 = (ulong)uVar4;
    if (uVar4 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar9 & 0xfffffff8;
      plVar13 = alStack_70;
      uVar14 = uVar11;
      do {
        plVar13[-1] = 0x100000001;
        plVar13[-2] = 0x100000001;
        plVar13[1] = 0x100000001;
        *plVar13 = 0x100000001;
        uVar14 = uVar14 - 8;
        plVar13 = plVar13 + 4;
      } while (uVar14 != 0);
      if (uVar11 == uVar9) goto LAB_0030cf4c;
    }
    lVar10 = uVar9 - uVar11;
    puVar12 = local_80 + uVar11;
    do {
      lVar10 = lVar10 + -1;
      *puVar12 = 1;
      puVar12 = puVar12 + 1;
    } while (lVar10 != 0);
  }
LAB_0030cf4c:
  piVar1 = *(int **)(param_5 + 2);
  if (iVar8 < 6) {
    piVar1 = param_5 + 2;
  }
  memcpy(local_80 + (int)uVar4,piVar1,(long)iVar8 << 2);
  FUN_002658b4(param_1,param_3,auStack_a8,auStack_c8);
  piVar1 = (int *)CONCAT44(local_80[1],local_80[0]);
  lVar16 = (long)(int)uStack_78._4_4_;
  lVar10 = (long)(int)uStack_78;
  local_110 = param_6;
  if (local_88 < 6) {
    if (0 < (int)local_80[0]) {
      local_108 = 0;
      do {
        if (0 < (int)local_80[1]) {
          lVar15 = 0;
          iVar8 = local_98 * (int)local_108;
          iVar7 = local_b8 * (int)local_108;
          lVar20 = local_110;
          do {
            if (0 < (int)uStack_78) {
              uVar9 = (ulong)uStack_78._4_4_;
              lVar17 = 0;
              iVar2 = local_94 * (int)lVar15;
              iVar3 = local_b4 * (int)lVar15;
              lVar21 = lVar20;
              do {
                if (0 < (int)uVar9) {
                  lVar18 = 0;
                  iVar22 = iVar7 + iVar3 + local_b0 * (int)lVar17;
                  iVar19 = iVar8 + iVar2 + local_90 * (int)lVar17;
                  do {
                    bVar6 = (*param_7)(*(undefined1 *)(param_2 + iVar19),
                                       *(undefined1 *)(param_4 + iVar22));
                    *(byte *)(lVar21 + lVar18) = bVar6 & 1;
                    uVar9 = (ulong)(int)uStack_78._4_4_;
                    lVar18 = lVar18 + 1;
                    iVar19 = local_8c + iVar19;
                    iVar22 = local_ac + iVar22;
                  } while (lVar18 < (long)uVar9);
                }
                lVar17 = lVar17 + 1;
                lVar21 = lVar21 + lVar16;
              } while (lVar17 < (int)uStack_78);
            }
            lVar15 = lVar15 + 1;
            lVar20 = lVar20 + lVar10 * lVar16;
          } while (lVar15 < (int)local_80[1]);
        }
        local_108 = local_108 + 1;
        local_110 = local_110 + (int)local_80[1] * lVar10 * lVar16;
      } while (local_108 != (local_80[0] & ((int)local_80[0] >> 0x1f ^ 0xffffffffU)));
    }
  }
  else {
    if (0 < *piVar1) {
      local_118 = 0;
      do {
        iVar8 = piVar1[1];
        if (0 < iVar8) {
          iVar7 = piVar1[2];
          lVar15 = 0;
          iVar2 = local_98 * (int)local_118;
          iVar3 = local_b8 * (int)local_118;
          lVar20 = local_110;
          do {
            if (0 < iVar7) {
              uVar9 = (ulong)(uint)piVar1[3];
              lVar17 = 0;
              iVar8 = local_94 * (int)lVar15;
              iVar19 = local_b4 * (int)lVar15;
              lVar21 = lVar20;
              do {
                if (0 < (int)uVar9) {
                  lVar18 = 0;
                  iVar22 = iVar3 + iVar19 + local_b0 * (int)lVar17;
                  iVar7 = iVar2 + iVar8 + local_90 * (int)lVar17;
                  do {
                    bVar6 = (*param_7)(*(undefined1 *)(param_2 + iVar7),
                                       *(undefined1 *)(param_4 + iVar22));
                    *(byte *)(lVar21 + lVar18) = bVar6 & 1;
                    uVar9 = (ulong)piVar1[3];
                    lVar18 = lVar18 + 1;
                    iVar7 = local_8c + iVar7;
                    iVar22 = local_ac + iVar22;
                  } while (lVar18 < (long)uVar9);
                  iVar7 = piVar1[2];
                }
                lVar17 = lVar17 + 1;
                lVar21 = lVar21 + lVar16;
              } while (lVar17 < iVar7);
              iVar8 = piVar1[1];
            }
            lVar15 = lVar15 + 1;
            lVar20 = lVar20 + lVar10 * lVar16;
          } while (lVar15 < iVar8);
        }
        local_118 = local_118 + 1;
        local_110 = local_110 + (int)local_80[1] * lVar10 * lVar16;
      } while (local_118 < *piVar1);
    }
    free(piVar1);
  }
  if (*(long *)(lVar5 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

