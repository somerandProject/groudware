// rea decompile_all
// name: FUN_004849a8
// address: 0x4849a8
// body: available
// range: 0x4849a8-0x484b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x484b00 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004849a8(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  char *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((param_1 == param_2) ||
     ((cVar2 = *param_1, cVar2 == '-' && (param_1 = param_1 + 1, param_1 == param_2)))) {
LAB_00484a7c:
    uVar7 = 0;
    *param_3 = 4;
  }
  else {
    piVar5 = (int *)__errno();
    iVar1 = *piVar5;
    *piVar5 = 0;
    if (((DAT_004c4c28 & 1) == 0) && (iVar4 = FUN_00488f74(&DAT_004c4c28), iVar4 != 0)) {
                    /* try { // try from 00484ad8 to 00484aeb has its CatchHandler @ 00484b04 */
      DAT_004c4c20 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_004890d0(&DAT_004c4c28);
    }
    uVar6 = strtoull_l(param_1,&local_70,param_4,DAT_004c4c20);
    if (*piVar5 == 0) {
      *piVar5 = iVar1;
      if (local_70 != param_2) goto LAB_00484a7c;
    }
    else {
      if (local_70 != param_2) goto LAB_00484a7c;
      if (*piVar5 == 0x22) {
        *param_3 = 4;
        uVar7 = 0xffffffffffffffff;
        goto LAB_00484a88;
      }
    }
    uVar7 = -uVar6;
    if (cVar2 != '-') {
      uVar7 = uVar6;
    }
  }
LAB_00484a88:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}

