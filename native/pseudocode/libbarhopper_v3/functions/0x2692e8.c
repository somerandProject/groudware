// rea decompile_all
// name: FUN_002692e8
// address: 0x2692e8
// body: available
// range: 0x2692e8-0x26969b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x269694 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x269698 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff84 : 0x0026958c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002692e8(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5
                 ,int *param_6,long param_7,undefined8 param_8,code *param_9)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long local_f0;
  undefined1 auStack_c8 [16];
  int local_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  undefined1 auStack_a8 [16];
  int local_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  int local_88;
  uint local_80 [2];
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar3 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar3 + 0x28);
  FUN_002658b4(param_2,param_4,auStack_a8,auStack_c8);
  iVar6 = *param_6;
  if (4 < iVar6) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = 4 - iVar6;
  local_88 = 4;
  if (0 < (int)uVar2) {
    uVar8 = (ulong)uVar2;
    if (uVar2 < 8) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar8 & 0xfffffff8;
      plVar12 = alStack_70;
      uVar7 = uVar10;
      do {
        plVar12[-1] = 0x100000001;
        plVar12[-2] = 0x100000001;
        plVar12[1] = 0x100000001;
        *plVar12 = 0x100000001;
        uVar7 = uVar7 - 8;
        plVar12 = plVar12 + 4;
      } while (uVar7 != 0);
      if (uVar10 == uVar8) goto LAB_002693bc;
    }
    lVar9 = uVar8 - uVar10;
    puVar11 = local_80 + uVar10;
    do {
      lVar9 = lVar9 + -1;
      *puVar11 = 1;
      puVar11 = puVar11 + 1;
    } while (lVar9 != 0);
  }
LAB_002693bc:
  piVar1 = *(int **)(param_6 + 2);
  if (iVar6 < 6) {
    piVar1 = param_6 + 2;
  }
  memcpy(local_80 + (int)uVar2,piVar1,(long)iVar6 << 2);
  piVar1 = (int *)CONCAT44(local_80[1],local_80[0]);
  lVar9 = (long)(int)uStack_78;
  lVar17 = (long)(int)uStack_78._4_4_;
  local_f0 = param_7;
  if (local_88 < 6) {
    if (0 < (int)local_80[0]) {
      uVar8 = 0;
      do {
        if (0 < (int)local_80[1]) {
          lVar15 = 0;
          lVar13 = local_f0;
          do {
            if (0 < (int)uStack_78) {
              uVar7 = (ulong)uStack_78._4_4_;
              lVar16 = 0;
              lVar14 = lVar13;
              do {
                if (0 < (int)uVar7) {
                  lVar19 = 0;
                  do {
                    uVar4 = (*param_9)(*(undefined1 *)
                                        (param_3 +
                                        (local_98 * (int)uVar8 + iStack_94 * (int)lVar15 +
                                         local_90 * (int)lVar16 + iStack_8c * (int)lVar19)),
                                       *(undefined1 *)
                                        (param_5 +
                                        (local_b8 * (int)uVar8 + iStack_b4 * (int)lVar15 +
                                         local_b0 * (int)lVar16 + iStack_ac * (int)lVar19)),param_1)
                    ;
                    *(undefined1 *)(lVar14 + lVar19) = uVar4;
                    uVar7 = (ulong)(int)uStack_78._4_4_;
                    lVar19 = lVar19 + 1;
                  } while (lVar19 < (long)uVar7);
                }
                lVar16 = lVar16 + 1;
                lVar14 = lVar14 + lVar17;
              } while (lVar16 < (int)uStack_78);
            }
            lVar15 = lVar15 + 1;
            lVar13 = lVar13 + lVar9 * lVar17;
          } while (lVar15 < (int)local_80[1]);
        }
        uVar8 = uVar8 + 1;
        local_f0 = local_f0 + (int)local_80[1] * lVar9 * lVar17;
      } while (uVar8 != (local_80[0] & ((int)local_80[0] >> 0x1f ^ 0xffffffffU)));
    }
  }
  else {
    if (0 < *piVar1) {
      lVar15 = 0;
      do {
        iVar6 = piVar1[1];
        if (0 < iVar6) {
          lVar13 = 0;
          iVar5 = piVar1[2];
          lVar16 = local_f0;
          do {
            if (0 < iVar5) {
              uVar8 = (ulong)(uint)piVar1[3];
              lVar14 = 0;
              lVar19 = lVar16;
              do {
                if (0 < (int)uVar8) {
                  lVar18 = 0;
                  do {
                    uVar4 = (*param_9)(*(undefined1 *)
                                        (param_3 +
                                        (local_98 * (int)lVar15 + iStack_94 * (int)lVar13 +
                                         local_90 * (int)lVar14 + iStack_8c * (int)lVar18)),
                                       *(undefined1 *)
                                        (param_5 +
                                        (local_b8 * (int)lVar15 + iStack_b4 * (int)lVar13 +
                                         local_b0 * (int)lVar14 + iStack_ac * (int)lVar18)),param_1)
                    ;
                    *(undefined1 *)(lVar19 + lVar18) = uVar4;
                    uVar8 = (ulong)piVar1[3];
                    lVar18 = lVar18 + 1;
                  } while (lVar18 < (long)uVar8);
                  iVar5 = piVar1[2];
                }
                lVar14 = lVar14 + 1;
                lVar19 = lVar19 + lVar17;
              } while (lVar14 < iVar5);
              iVar6 = piVar1[1];
            }
            lVar13 = lVar13 + 1;
            lVar16 = lVar16 + lVar9 * lVar17;
          } while (lVar13 < iVar6);
        }
        lVar15 = lVar15 + 1;
        local_f0 = local_f0 + (int)local_80[1] * lVar9 * lVar17;
      } while (lVar15 < *piVar1);
    }
    free(piVar1);
  }
  if (*(long *)(lVar3 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

