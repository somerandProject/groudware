// rea decompile_all
// name: FUN_00459d30
// address: 0x459d30
// body: available
// range: 0x459d30-0x459ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x459ecc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00459d30(long param_1)

{
  undefined8 ****ppppuVar1;
  long lVar2;
  uint extraout_w9;
  uint extraout_w9_00;
  uint extraout_w9_01;
  int extraout_w11;
  int extraout_w11_00;
  int extraout_w11_01;
  long local_1d0;
  ulong local_1c8;
  undefined8 ****local_1c0 [47];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_1c8 = 0;
LAB_00459d68:
  switch(*(undefined1 *)(param_1 + 0xc)) {
  case 0:
    local_1d0 = *(long *)(param_1 + 0x18);
    if ((*(uint *)(local_1d0 + 8) & 0xfffffffd) == 4) {
LAB_00459db4:
      FUN_0044e5c8(&local_1c8,&local_1d0);
    }
    else {
      do {
        FUN_00459ed0();
      } while (extraout_w11 != 0);
      if ((extraout_w9 & 0xfffffffd) == 4) goto LAB_00459db4;
    }
    param_1 = *(long *)(param_1 + 0x10);
    FUN_00459ee0();
    if ((*(uint *)(param_1 + 8) & 0xfffffffd) != 4) {
      do {
        FUN_00459ed0();
      } while (extraout_w11_00 != 0);
      if ((extraout_w9_00 & 0xfffffffd) != 4) break;
    }
    goto LAB_00459d68;
  case 1:
    goto switchD_00459d80_caseD_1;
  case 2:
    FUN_0045ba70(param_1);
    break;
  case 3:
    FUN_0045a540(param_1);
    break;
  case 4:
    FUN_0045ba8c(param_1);
    break;
  case 5:
    (**(code **)(param_1 + 0x18))(param_1);
    break;
  default:
    FUN_00459ee0();
  }
  goto LAB_00459e6c;
switchD_00459d80_caseD_1:
  param_1 = *(long *)(param_1 + 0x18);
  FUN_00459ee0();
  if ((*(uint *)(param_1 + 8) & 0xfffffffd) == 4) goto LAB_00459d68;
  do {
    FUN_00459ed0();
  } while (extraout_w11_01 != 0);
  if ((extraout_w9_01 & 0xfffffffd) == 4) goto LAB_00459d68;
LAB_00459e6c:
  if (local_1c8 < 2) {
    FUN_001f9854(&local_1c8);
    if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  ppppuVar1 = local_1c0;
  if ((local_1c8 & 1) != 0) {
    ppppuVar1 = local_1c0[0];
  }
  param_1 = *(long *)((long)ppppuVar1 + (local_1c8 & 0x3ffffffffffffffe) * 4 + -8);
  local_1c8 = local_1c8 - 2;
  goto LAB_00459d68;
}

