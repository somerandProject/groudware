// rea decompile_all
// name: FUN_002658b4
// address: 0x2658b4
// body: available
// range: 0x2658b4-0x265f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x265f88 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x265f8c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x265f90 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00265b7c) */
/* WARNING: Removing unreachable block (ram,0x00265c78) */
/* WARNING: Removing unreachable block (ram,0x00265d60) */
/* WARNING: Removing unreachable block (ram,0x00265c80) */
/* WARNING: Removing unreachable block (ram,0x00265c98) */
/* WARNING: Removing unreachable block (ram,0x00265b88) */
/* WARNING: Removing unreachable block (ram,0x00265d78) */
/* WARNING: Removing unreachable block (ram,0x00265d80) */
/* WARNING: Removing unreachable block (ram,0x00265d98) */
/* WARNING: Removing unreachable block (ram,0x00265e40) */
/* WARNING: Removing unreachable block (ram,0x00265b98) */
/* WARNING: Removing unreachable block (ram,0x00265ba8) */
/* WARNING: Removing unreachable block (ram,0x00265bb0) */
/* WARNING: Removing unreachable block (ram,0x00265e58) */
/* WARNING: Removing unreachable block (ram,0x00265cf0) */
/* WARNING: Removing unreachable block (ram,0x00265d08) */
/* WARNING: Removing unreachable block (ram,0x00265b34) */
/* WARNING: Removing unreachable block (ram,0x00265c54) */
/* WARNING: Removing unreachable block (ram,0x00265d24) */
/* WARNING: Removing unreachable block (ram,0x00265c5c) */
/* WARNING: Removing unreachable block (ram,0x00265c74) */
/* WARNING: Removing unreachable block (ram,0x00265b40) */
/* WARNING: Removing unreachable block (ram,0x00265d3c) */
/* WARNING: Removing unreachable block (ram,0x00265d44) */
/* WARNING: Removing unreachable block (ram,0x00265d5c) */
/* WARNING: Removing unreachable block (ram,0x00265e14) */
/* WARNING: Removing unreachable block (ram,0x00265b50) */
/* WARNING: Removing unreachable block (ram,0x00265b60) */
/* WARNING: Removing unreachable block (ram,0x00265ce4) */
/* WARNING: Removing unreachable block (ram,0x00265b68) */
/* WARNING: Removing unreachable block (ram,0x00265e2c) */
/* WARNING: Removing unreachable block (ram,0x00265e68) */
/* WARNING: Removing unreachable block (ram,0x00265e70) */
/* WARNING: Removing unreachable block (ram,0x00265ec4) */
/* WARNING: Removing unreachable block (ram,0x00265ed4) */
/* WARNING: Removing unreachable block (ram,0x00265e3c) */
/* WARNING: Removing unreachable block (ram,0x00265e78) */
/* WARNING: Removing unreachable block (ram,0x00265e80) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff70 : 0x00265b10 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002658b4(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  int *__ptr;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined4 *puVar13;
  int *piVar14;
  long *plVar15;
  undefined8 *puVar16;
  ulong uVar17;
  int local_90 [2];
  undefined8 uStack_88;
  undefined8 uStack_80;
  int local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  long alStack_60 [2];
  
  lVar8 = tpidr_el0;
  alStack_60[1] = *(long *)(lVar8 + 0x28);
  iVar9 = *param_1;
  if (4 < iVar9) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar7 = 4 - iVar9;
  local_78[0] = 4;
  if (0 < (int)uVar7) {
    uVar10 = (ulong)uVar7;
    if (uVar7 < 8) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar10 & 0xfffffff8;
      plVar15 = alStack_60;
      uVar17 = uVar12;
      do {
        plVar15[-1] = 0x100000001;
        plVar15[-2] = 0x100000001;
        plVar15[1] = 0x100000001;
        *plVar15 = 0x100000001;
        uVar17 = uVar17 - 8;
        plVar15 = plVar15 + 4;
      } while (uVar17 != 0);
      if (uVar12 == uVar10) goto LAB_00265964;
    }
    lVar11 = uVar10 - uVar12;
    puVar13 = (undefined4 *)((long)&local_70 + uVar12 * 4);
    do {
      lVar11 = lVar11 + -1;
      *puVar13 = 1;
      puVar13 = puVar13 + 1;
    } while (lVar11 != 0);
  }
LAB_00265964:
  piVar14 = *(int **)(param_1 + 2);
  if (iVar9 < 6) {
    piVar14 = param_1 + 2;
  }
  memcpy((int *)((long)&local_70 + (long)(int)uVar7 * 4),piVar14,(long)iVar9 << 2);
  iVar9 = *param_2;
  if (4 < iVar9) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar7 = 4 - iVar9;
  if (0 < (int)uVar7) {
    uVar10 = (ulong)uVar7;
    if (uVar7 < 8) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar10 & 0xfffffff8;
      puVar16 = &uStack_80;
      uVar17 = uVar12;
      do {
        puVar16[-1] = 0x100000001;
        puVar16[-2] = 0x100000001;
        puVar16[1] = 0x100000001;
        *puVar16 = 0x100000001;
        uVar17 = uVar17 - 8;
        puVar16 = puVar16 + 4;
      } while (uVar17 != 0);
      if (uVar12 == uVar10) goto LAB_00265a08;
    }
    lVar11 = uVar10 - uVar12;
    piVar14 = local_90 + uVar12;
    do {
      lVar11 = lVar11 + -1;
      *piVar14 = 1;
      piVar14 = piVar14 + 1;
    } while (lVar11 != 0);
  }
LAB_00265a08:
  piVar14 = *(int **)(param_2 + 2);
  if (iVar9 < 6) {
    piVar14 = param_2 + 2;
  }
  memcpy(local_90 + (int)uVar7,piVar14,(long)iVar9 << 2);
  __ptr = (int *)CONCAT44(local_70._4_4_,(int)local_70);
  piVar14 = __ptr + 3;
  piVar2 = piVar14;
  if (local_78[0] < 6) {
    piVar2 = (int *)((long)&uStack_68 + 4);
  }
  iVar9 = *piVar2;
  piVar1 = __ptr + 2;
  piVar3 = piVar1;
  if (local_78[0] < 6) {
    piVar3 = (int *)&uStack_68;
  }
  param_3[7] = 1;
  param_3[3] = iVar9;
  iVar9 = *piVar2;
  piVar2 = __ptr + 1;
  param_3[2] = *piVar3;
  param_3[6] = iVar9;
  piVar4 = piVar2;
  if (local_78[0] < 6) {
    piVar4 = (int *)((long)&local_70 + 4);
  }
  piVar5 = __ptr;
  if (local_78[0] < 6) {
    piVar5 = (int *)&local_70;
  }
  iVar9 = *piVar3 * iVar9;
  param_3[1] = *piVar4;
  param_3[5] = iVar9;
  iVar6 = *piVar4;
  *param_3 = *piVar5;
  param_3[4] = iVar6 * iVar9;
  param_4[7] = 1;
  param_4[3] = uStack_88._4_4_;
  param_4[2] = (int)uStack_88;
  param_4[6] = uStack_88._4_4_;
  param_4[5] = (int)uStack_88 * uStack_88._4_4_;
  param_4[1] = local_90[1];
  *param_4 = local_90[0];
  param_4[4] = local_90[1] * (int)uStack_88 * uStack_88._4_4_;
  if (local_78[0] < 6) {
    if ((int)local_70 != local_90[0]) {
      if ((int)local_70 == 1) {
        param_3[4] = 0;
        *param_3 = local_90[0];
      }
      else {
        param_4[4] = 0;
        *param_4 = (int)local_70;
      }
    }
    if (local_70._4_4_ != local_90[1]) {
      if (local_70._4_4_ == 1) {
        param_3[5] = 0;
        param_3[1] = local_90[1];
      }
      else {
        param_4[5] = 0;
        param_4[1] = local_70._4_4_;
      }
    }
    if ((int)uStack_68 != (int)uStack_88) {
      if ((int)uStack_68 == 1) {
        param_3[6] = 0;
        param_3[2] = (int)uStack_88;
      }
      else {
        param_4[6] = 0;
        param_4[2] = (int)uStack_68;
      }
    }
    if (uStack_68._4_4_ != uStack_88._4_4_) {
      if (uStack_68._4_4_ == 1) {
        param_3[7] = 0;
        param_3[3] = uStack_88._4_4_;
      }
      else {
        param_4[7] = 0;
        param_4[3] = uStack_68._4_4_;
      }
    }
    goto LAB_00265e98;
  }
  iVar9 = *__ptr;
  if (iVar9 == local_90[0]) {
    iVar9 = *piVar2;
joined_r0x00265db0:
    if (iVar9 == local_90[1]) goto LAB_00265bd4;
LAB_00265db4:
    if (iVar9 != 1) {
      param_4[5] = 0;
      param_4[1] = iVar9;
      iVar9 = *piVar1;
      goto joined_r0x00265be0;
    }
    param_3[5] = 0;
    param_3[1] = local_90[1];
    iVar9 = *piVar1;
    if (iVar9 != (int)uStack_88) goto LAB_00265ef0;
LAB_00265be4:
    iVar9 = *piVar14;
  }
  else {
    if (iVar9 != 1) {
      param_4[4] = 0;
      *param_4 = iVar9;
      iVar9 = *piVar2;
      goto joined_r0x00265db0;
    }
    param_3[4] = 0;
    *param_3 = local_90[0];
    iVar9 = *piVar2;
    if (iVar9 != local_90[1]) goto LAB_00265db4;
LAB_00265bd4:
    iVar9 = *piVar1;
joined_r0x00265be0:
    if (iVar9 == (int)uStack_88) goto LAB_00265be4;
LAB_00265ef0:
    if (iVar9 == 1) {
      param_3[6] = 0;
      param_3[2] = (int)uStack_88;
      iVar9 = *piVar14;
    }
    else {
      param_4[6] = 0;
      param_4[2] = iVar9;
      iVar9 = *piVar14;
    }
  }
  if (iVar9 != uStack_88._4_4_) {
    if (iVar9 == 1) {
      param_3[7] = 0;
      param_3[3] = uStack_88._4_4_;
    }
    else {
      param_4[7] = 0;
      param_4[3] = iVar9;
    }
  }
  if ((__ptr != (int *)0x0) && (5 < local_78[0])) {
    free(__ptr);
  }
LAB_00265e98:
  if (*(long *)(lVar8 + 0x28) != alStack_60[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

