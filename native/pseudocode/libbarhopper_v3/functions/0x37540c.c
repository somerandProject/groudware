// rea decompile_all
// name: FUN_0037540c
// address: 0x37540c
// body: available
// range: 0x37540c-0x3756ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3756e8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3756ec to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00375530) */
/* WARNING: Removing unreachable block (ram,0x00375544) */
/* WARNING: Removing unreachable block (ram,0x0037555c) */
/* WARNING: Removing unreachable block (ram,0x00375504) */
/* WARNING: Removing unreachable block (ram,0x003755ac) */
/* WARNING: Removing unreachable block (ram,0x003756b4) */
/* WARNING: Removing unreachable block (ram,0x003756bc) */

void FUN_0037540c(undefined4 param_1,long *param_2,undefined4 *param_3,ulong param_4,int *param_5,
                 long param_6)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 local_60;
  int iStack_58;
  int iStack_54;
  long alStack_50 [2];
  
  lVar2 = tpidr_el0;
  alStack_50[1] = *(long *)(lVar2 + 0x28);
  iVar1 = *param_5;
  if (4 < iVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = 4 - iVar1;
  if (0 < (int)uVar3) {
    uVar4 = (ulong)uVar3;
    if (uVar3 < 8) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar4 & 0xfffffff8;
      plVar9 = alStack_50;
      uVar6 = uVar7;
      do {
        plVar9[-1] = 0x100000001;
        plVar9[-2] = 0x100000001;
        plVar9[1] = 0x100000001;
        *plVar9 = 0x100000001;
        uVar6 = uVar6 - 8;
        plVar9 = plVar9 + 4;
      } while (uVar6 != 0);
      if (uVar7 == uVar4) goto LAB_003754bc;
    }
    lVar5 = uVar4 - uVar7;
    puVar8 = (undefined4 *)((long)&local_60 + uVar7 * 4);
    do {
      lVar5 = lVar5 + -1;
      *puVar8 = 1;
      puVar8 = puVar8 + 1;
    } while (lVar5 != 0);
  }
LAB_003754bc:
  piVar12 = *(int **)(param_5 + 2);
  if (iVar1 < 6) {
    piVar12 = param_5 + 2;
  }
  memcpy((int *)((long)&local_60 + (long)(int)uVar3 * 4),piVar12,(long)iVar1 << 2);
  uVar4 = (param_2[1] - *param_2 >> 3) * -0x5555555555555555;
  uVar3 = 1;
  lVar5 = 4;
  piVar12 = (int *)&local_60;
  do {
    lVar5 = lVar5 + -1;
    uVar3 = *piVar12 * uVar3;
    piVar12 = piVar12 + 1;
  } while (lVar5 != 0);
  if (0 < (int)uVar3) {
    uVar6 = (ulong)uVar3;
    if (uVar3 < 8) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar6 & 0xfffffff8;
      puVar10 = (undefined8 *)(param_6 + 0x10);
      uVar11 = uVar7;
      do {
        puVar10[-1] = CONCAT44(param_1,param_1);
        puVar10[-2] = CONCAT44(param_1,param_1);
        puVar10[1] = CONCAT44(param_1,param_1);
        *puVar10 = CONCAT44(param_1,param_1);
        uVar11 = uVar11 - 8;
        puVar10 = puVar10 + 4;
      } while (uVar11 != 0);
      if (uVar7 == uVar6) goto LAB_003755f8;
    }
    lVar5 = uVar6 - uVar7;
    puVar8 = (undefined4 *)(param_6 + uVar7 * 4);
    do {
      lVar5 = lVar5 + -1;
      *puVar8 = param_1;
      puVar8 = puVar8 + 1;
    } while (lVar5 != 0);
  }
LAB_003755f8:
  if ((param_4 & 1) == 0) {
    if (0 < (int)uVar4) {
      lVar5 = 0;
      do {
        piVar12 = *(int **)(*param_2 + lVar5);
        lVar5 = lVar5 + 0x18;
        *(undefined4 *)
         (param_6 +
         (long)(piVar12[6] +
               (piVar12[4] + (piVar12[2] + local_60._4_4_ * *piVar12) * iStack_58) * iStack_54) * 4)
             = *param_3;
        param_3 = param_3 + 1;
      } while (((uVar4 & 0xffffffff) + (uVar4 & 0xffffffff) * 2) * 8 != lVar5);
    }
  }
  else if (0 < (int)uVar4) {
    lVar5 = 0;
    do {
      piVar12 = *(int **)(*param_2 + lVar5);
      lVar5 = lVar5 + 0x18;
      *(undefined4 *)
       (param_6 +
       (long)(piVar12[6] +
             (piVar12[4] + (piVar12[2] + local_60._4_4_ * *piVar12) * iStack_58) * iStack_54) * 4) =
           *param_3;
    } while (((uVar4 & 0xffffffff) + (uVar4 & 0xffffffff) * 2) * 8 != lVar5);
  }
  if (*(long *)(lVar2 + 0x28) != alStack_50[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

