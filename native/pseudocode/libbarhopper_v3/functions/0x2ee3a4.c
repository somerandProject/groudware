// rea decompile_all
// name: FUN_002ee3a4
// address: 0x2ee3a4
// body: available
// range: 0x2ee3a4-0x2eebe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2eebd8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2eebdc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2eebe0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002ee6ac) */
/* WARNING: Removing unreachable block (ram,0x002ee7d8) */
/* WARNING: Removing unreachable block (ram,0x002ee8c0) */
/* WARNING: Removing unreachable block (ram,0x002ee7e0) */
/* WARNING: Removing unreachable block (ram,0x002ee7f8) */
/* WARNING: Removing unreachable block (ram,0x002ee6b8) */
/* WARNING: Removing unreachable block (ram,0x002ee8d8) */
/* WARNING: Removing unreachable block (ram,0x002ee8e0) */
/* WARNING: Removing unreachable block (ram,0x002ee8f8) */
/* WARNING: Removing unreachable block (ram,0x002ee9b0) */
/* WARNING: Removing unreachable block (ram,0x002ee6c8) */
/* WARNING: Removing unreachable block (ram,0x002ee6d8) */
/* WARNING: Removing unreachable block (ram,0x002ee9c8) */
/* WARNING: Removing unreachable block (ram,0x002ee9d0) */
/* WARNING: Removing unreachable block (ram,0x002ee9e8) */
/* WARNING: Removing unreachable block (ram,0x002eea90) */
/* WARNING: Removing unreachable block (ram,0x002ee6e8) */
/* WARNING: Removing unreachable block (ram,0x002ee6f0) */
/* WARNING: Removing unreachable block (ram,0x002ee850) */
/* WARNING: Removing unreachable block (ram,0x002ee868) */
/* WARNING: Removing unreachable block (ram,0x002eeaa8) */
/* WARNING: Removing unreachable block (ram,0x002ee650) */
/* WARNING: Removing unreachable block (ram,0x002ee7b4) */
/* WARNING: Removing unreachable block (ram,0x002ee884) */
/* WARNING: Removing unreachable block (ram,0x002ee7bc) */
/* WARNING: Removing unreachable block (ram,0x002ee7d4) */
/* WARNING: Removing unreachable block (ram,0x002ee65c) */
/* WARNING: Removing unreachable block (ram,0x002ee89c) */
/* WARNING: Removing unreachable block (ram,0x002ee8a4) */
/* WARNING: Removing unreachable block (ram,0x002ee8bc) */
/* WARNING: Removing unreachable block (ram,0x002ee974) */
/* WARNING: Removing unreachable block (ram,0x002ee66c) */
/* WARNING: Removing unreachable block (ram,0x002ee67c) */
/* WARNING: Removing unreachable block (ram,0x002ee98c) */
/* WARNING: Removing unreachable block (ram,0x002ee994) */
/* WARNING: Removing unreachable block (ram,0x002ee9ac) */
/* WARNING: Removing unreachable block (ram,0x002eea64) */
/* WARNING: Removing unreachable block (ram,0x002ee68c) */
/* WARNING: Removing unreachable block (ram,0x002ee844) */
/* WARNING: Removing unreachable block (ram,0x002ee694) */
/* WARNING: Removing unreachable block (ram,0x002eea7c) */
/* WARNING: Removing unreachable block (ram,0x002eeab8) */
/* WARNING: Removing unreachable block (ram,0x002eeac0) */
/* WARNING: Removing unreachable block (ram,0x002eeb14) */
/* WARNING: Removing unreachable block (ram,0x002eeb24) */
/* WARNING: Removing unreachable block (ram,0x002eea8c) */
/* WARNING: Removing unreachable block (ram,0x002eeac8) */
/* WARNING: Removing unreachable block (ram,0x002eead0) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff70 : 0x002ee62c */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002ee3a4(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  int *__ptr;
  int iVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  ulong uVar15;
  int local_90 [2];
  undefined8 uStack_88;
  int local_80 [2];
  int local_78 [2];
  int local_70 [2];
  undefined8 uStack_68;
  int local_60 [2];
  long local_58;
  
  lVar9 = tpidr_el0;
  local_58 = *(long *)(lVar9 + 0x28);
  iVar10 = *param_1;
  if (5 < iVar10) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = 5 - iVar10;
  local_78[0] = 5;
  if (0 < (int)uVar8) {
    uVar11 = (ulong)uVar8;
    if (uVar8 < 8) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar11 & 0xfffffff8;
      piVar14 = local_60;
      uVar15 = uVar13;
      do {
        piVar14[-2] = 1;
        piVar14[-1] = 1;
        piVar14[-4] = 1;
        piVar14[-3] = 1;
        piVar14[2] = 1;
        piVar14[3] = 1;
        piVar14[0] = 1;
        piVar14[1] = 1;
        uVar15 = uVar15 - 8;
        piVar14 = piVar14 + 8;
      } while (uVar15 != 0);
      if (uVar13 == uVar11) goto LAB_002ee454;
    }
    lVar12 = uVar11 - uVar13;
    piVar14 = local_70 + uVar13;
    do {
      lVar12 = lVar12 + -1;
      *piVar14 = 1;
      piVar14 = piVar14 + 1;
    } while (lVar12 != 0);
  }
LAB_002ee454:
  memcpy(local_70 + (int)uVar8,param_1 + 2,(long)iVar10 << 2);
  iVar10 = *param_2;
  if (5 < iVar10) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = 5 - iVar10;
  if (0 < (int)uVar8) {
    uVar11 = (ulong)uVar8;
    if (uVar8 < 8) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar11 & 0xfffffff8;
      piVar14 = local_80;
      uVar15 = uVar13;
      do {
        piVar14[-2] = 1;
        piVar14[-1] = 1;
        piVar14[-4] = 1;
        piVar14[-3] = 1;
        piVar14[2] = 1;
        piVar14[3] = 1;
        piVar14[0] = 1;
        piVar14[1] = 1;
        uVar15 = uVar15 - 8;
        piVar14 = piVar14 + 8;
      } while (uVar15 != 0);
      if (uVar13 == uVar11) goto LAB_002ee4ec;
    }
    lVar12 = uVar11 - uVar13;
    piVar14 = local_90 + uVar13;
    do {
      lVar12 = lVar12 + -1;
      *piVar14 = 1;
      piVar14 = piVar14 + 1;
    } while (lVar12 != 0);
  }
LAB_002ee4ec:
  memcpy(local_90 + (int)uVar8,param_2 + 2,(long)iVar10 << 2);
  __ptr = (int *)CONCAT44(local_70[1],local_70[0]);
  piVar14 = __ptr + 4;
  piVar3 = piVar14;
  if (local_78[0] < 6) {
    piVar3 = local_60;
  }
  iVar10 = *piVar3;
  piVar1 = __ptr + 3;
  piVar5 = piVar1;
  if (local_78[0] < 6) {
    piVar5 = (int *)((long)&uStack_68 + 4);
  }
  param_3[9] = 1;
  param_3[4] = iVar10;
  iVar10 = *piVar3;
  piVar3 = __ptr + 2;
  piVar4 = piVar3;
  if (local_78[0] < 6) {
    piVar4 = (int *)&uStack_68;
  }
  param_3[3] = *piVar5;
  param_3[8] = iVar10;
  piVar2 = __ptr + 1;
  iVar10 = *piVar5 * iVar10;
  param_3[2] = *piVar4;
  param_3[7] = iVar10;
  piVar5 = piVar2;
  if (local_78[0] < 6) {
    piVar5 = local_70 + 1;
  }
  piVar6 = __ptr;
  if (local_78[0] < 6) {
    piVar6 = local_70;
  }
  iVar10 = *piVar4 * iVar10;
  param_3[1] = *piVar5;
  param_3[6] = iVar10;
  iVar7 = *piVar5;
  *param_3 = *piVar6;
  param_3[5] = iVar7 * iVar10;
  param_4[9] = 1;
  param_4[4] = local_80[0];
  param_4[3] = uStack_88._4_4_;
  param_4[8] = local_80[0];
  param_4[2] = (int)uStack_88;
  param_4[7] = uStack_88._4_4_ * local_80[0];
  iVar10 = (int)uStack_88 * uStack_88._4_4_ * local_80[0];
  param_4[6] = iVar10;
  param_4[1] = local_90[1];
  *param_4 = local_90[0];
  param_4[5] = local_90[1] * iVar10;
  if (local_78[0] < 6) {
    if (local_70[0] != local_90[0]) {
      if (local_70[0] == 1) {
        param_3[5] = 0;
        *param_3 = local_90[0];
      }
      else {
        param_4[5] = 0;
        *param_4 = local_70[0];
      }
    }
    if (local_70[1] != local_90[1]) {
      if (local_70[1] == 1) {
        param_3[6] = 0;
        param_3[1] = local_90[1];
      }
      else {
        param_4[6] = 0;
        param_4[1] = local_70[1];
      }
    }
    if ((int)uStack_68 != (int)uStack_88) {
      if ((int)uStack_68 == 1) {
        param_3[7] = 0;
        param_3[2] = (int)uStack_88;
      }
      else {
        param_4[7] = 0;
        param_4[2] = (int)uStack_68;
      }
    }
    if (uStack_68._4_4_ != uStack_88._4_4_) {
      if (uStack_68._4_4_ == 1) {
        param_3[8] = 0;
        param_3[3] = uStack_88._4_4_;
      }
      else {
        param_4[8] = 0;
        param_4[3] = uStack_68._4_4_;
      }
    }
    if (local_60[0] != local_80[0]) {
      if (local_60[0] == 1) {
        param_3[9] = 0;
        param_3[4] = local_80[0];
      }
      else {
        param_4[9] = 0;
        param_4[4] = local_60[0];
      }
    }
    goto LAB_002eeae8;
  }
  iVar10 = *__ptr;
  if (iVar10 == local_90[0]) {
    iVar10 = *piVar2;
joined_r0x002ee910:
    if (iVar10 == local_90[1]) goto LAB_002ee714;
LAB_002ee914:
    if (iVar10 != 1) {
      param_4[6] = 0;
      param_4[1] = iVar10;
      iVar10 = *piVar3;
      goto joined_r0x002ee720;
    }
    param_3[6] = 0;
    param_3[1] = local_90[1];
    iVar10 = *piVar3;
    if (iVar10 == (int)uStack_88) goto LAB_002ee724;
LAB_002eea04:
    if (iVar10 == 1) {
      param_3[7] = 0;
      param_3[2] = (int)uStack_88;
      iVar10 = *piVar1;
      goto joined_r0x002ee730;
    }
    param_4[7] = 0;
    param_4[2] = iVar10;
    iVar10 = *piVar1;
    if (iVar10 == uStack_88._4_4_) goto LAB_002ee734;
LAB_002eeb40:
    if (iVar10 == 1) {
      param_3[8] = 0;
      param_3[3] = uStack_88._4_4_;
      iVar10 = *piVar14;
    }
    else {
      param_4[8] = 0;
      param_4[3] = iVar10;
      iVar10 = *piVar14;
    }
  }
  else {
    if (iVar10 != 1) {
      param_4[5] = 0;
      *param_4 = iVar10;
      iVar10 = *piVar2;
      goto joined_r0x002ee910;
    }
    param_3[5] = 0;
    *param_3 = local_90[0];
    iVar10 = *piVar2;
    if (iVar10 != local_90[1]) goto LAB_002ee914;
LAB_002ee714:
    iVar10 = *piVar3;
joined_r0x002ee720:
    if (iVar10 != (int)uStack_88) goto LAB_002eea04;
LAB_002ee724:
    iVar10 = *piVar1;
joined_r0x002ee730:
    if (iVar10 != uStack_88._4_4_) goto LAB_002eeb40;
LAB_002ee734:
    iVar10 = *piVar14;
  }
  if (iVar10 != local_80[0]) {
    if (iVar10 == 1) {
      param_3[9] = 0;
      param_3[4] = local_80[0];
    }
    else {
      param_4[9] = 0;
      param_4[4] = iVar10;
    }
  }
  if ((__ptr != (int *)0x0) && (5 < local_78[0])) {
    free(__ptr);
  }
LAB_002eeae8:
  if (*(long *)(lVar9 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

