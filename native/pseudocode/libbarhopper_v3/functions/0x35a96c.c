// rea decompile_all
// name: FUN_0035a96c
// address: 0x35a96c
// body: available
// range: 0x35a96c-0x35ad63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x35ad58 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35ad5c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35ad60 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0035ad2c) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x0035ab6c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0035a96c(char *param_1,int *param_2,long param_3,undefined8 param_4,int *param_5,
                 int *param_6,void *param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  int *piVar17;
  int *piVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  int *piVar22;
  long *plVar23;
  undefined8 *puVar24;
  int iVar25;
  ulong uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int local_a0 [2];
  undefined8 uStack_98;
  undefined8 uStack_90;
  int local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar16 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar16 + 0x28);
  if ((*param_1 != '\0') || (param_1[1] != '\0')) {
    FUN_00359fb8();
    if (*(long *)(lVar16 + 0x28) == alStack_70[1]) {
      return;
    }
    goto LAB_0035ad58;
  }
  iVar10 = *param_2;
  if (4 < iVar10) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar15 = 4 - iVar10;
  local_88[0] = 4;
  if (0 < (int)uVar15) {
    uVar19 = (ulong)uVar15;
    if (uVar15 < 8) {
      uVar21 = 0;
    }
    else {
      uVar21 = uVar19 & 0xfffffff8;
      plVar23 = alStack_70;
      uVar26 = uVar21;
      do {
        plVar23[-1] = 0x100000001;
        plVar23[-2] = 0x100000001;
        plVar23[1] = 0x100000001;
        *plVar23 = 0x100000001;
        uVar26 = uVar26 - 8;
        plVar23 = plVar23 + 4;
      } while (uVar26 != 0);
      if (uVar21 == uVar19) goto LAB_0035aa70;
    }
    lVar20 = uVar19 - uVar21;
    piVar22 = local_88 + uVar21 + 2;
    do {
      lVar20 = lVar20 + -1;
      *piVar22 = 1;
      piVar22 = piVar22 + 1;
    } while (lVar20 != 0);
  }
LAB_0035aa70:
  piVar22 = *(int **)(param_2 + 2);
  if (iVar10 < 6) {
    piVar22 = param_2 + 2;
  }
  memcpy((int *)((long)&local_80 + (long)(int)uVar15 * 4),piVar22,(long)iVar10 << 2);
  iVar10 = *param_6;
  if (4 < iVar10) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar15 = 4 - iVar10;
  if (0 < (int)uVar15) {
    uVar19 = (ulong)uVar15;
    if (uVar15 < 8) {
      uVar21 = 0;
    }
    else {
      uVar21 = uVar19 & 0xfffffff8;
      puVar24 = &uStack_90;
      uVar26 = uVar21;
      do {
        puVar24[-1] = 0x100000001;
        puVar24[-2] = 0x100000001;
        puVar24[1] = 0x100000001;
        *puVar24 = 0x100000001;
        uVar26 = uVar26 - 8;
        puVar24 = puVar24 + 4;
      } while (uVar26 != 0);
      if (uVar21 == uVar19) goto LAB_0035ab14;
    }
    lVar20 = uVar19 - uVar21;
    piVar22 = local_88 + (uVar21 - 6);
    do {
      lVar20 = lVar20 + -1;
      *piVar22 = 1;
      piVar22 = piVar22 + 1;
    } while (lVar20 != 0);
  }
LAB_0035ab14:
  piVar22 = *(int **)(param_6 + 2);
  if (iVar10 < 6) {
    piVar22 = param_6 + 2;
  }
  memcpy(local_88 + (long)(int)uVar15 + -6,piVar22,(long)iVar10 << 2);
  iVar10 = local_88[0];
  piVar22 = local_80 + 3;
  piVar18 = local_80;
  if (local_88[0] < 6) {
    piVar22 = (int *)((long)&uStack_78 + 4);
    piVar18 = (int *)&local_80;
  }
  piVar1 = local_80 + 1;
  piVar4 = local_80 + 2;
  piVar17 = piVar1;
  if (local_88[0] < 6) {
    piVar4 = (int *)&uStack_78;
    piVar17 = (int *)((long)&local_80 + 4);
  }
  if (*piVar18 <= local_a0[0]) {
    local_a0[0] = *piVar18;
  }
  if (*piVar22 <= uStack_98._4_4_) {
    uStack_98._4_4_ = *piVar22;
  }
  if (local_88[0] < 6) {
    iVar12 = (int)uStack_78 * uStack_78._4_4_;
    piVar1 = (int *)((long)&local_80 + 4);
    iVar5 = uStack_78._4_4_;
  }
  else {
    iVar5 = local_80[3];
    iVar12 = local_80[2] * iVar5;
  }
  if ((0 < local_a0[0]) && (iVar6 = *param_5, 0 < iVar6)) {
    iVar7 = *piVar17;
    iVar11 = *piVar1;
    iVar8 = *piVar4;
    iVar9 = param_5[1];
    iVar13 = 0;
    if (iVar6 != 0) {
      iVar13 = (iVar7 << 0x10) / iVar6;
    }
    iVar14 = 0;
    if (iVar9 != 0) {
      iVar14 = (iVar8 << 0x10) / iVar9;
    }
    iVar25 = 0;
    do {
      if (0 < iVar9) {
        iVar28 = 0;
        do {
          iVar27 = 0;
          iVar2 = iVar28 * (iVar13 + 1) >> 0x10;
          if (iVar7 <= iVar2) {
            iVar2 = iVar7 + -1;
          }
          iVar29 = iVar9;
          do {
            iVar3 = iVar27 >> 0x10;
            if (iVar8 <= iVar27 >> 0x10) {
              iVar3 = iVar8 + -1;
            }
            memcpy(param_7,(void *)(param_3 + iVar2 * iVar12 + (long)(iVar3 * iVar5)),
                   (long)uStack_98._4_4_);
            param_7 = (void *)((long)param_7 + (long)uStack_98._4_4_);
            iVar29 = iVar29 + -1;
            iVar27 = iVar27 + iVar14 + 1;
          } while (iVar29 != 0);
          iVar28 = iVar28 + 1;
        } while (iVar28 != iVar6);
      }
      iVar25 = iVar25 + 1;
      param_3 = param_3 + (long)iVar11 * (long)iVar12;
    } while (iVar25 != local_a0[0]);
  }
  if ((local_80 != (int *)0x0) && (5 < iVar10)) {
    free(local_80);
  }
  if (*(long *)(lVar16 + 0x28) == alStack_70[1]) {
    return;
  }
LAB_0035ad58:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

