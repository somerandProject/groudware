// rea decompile_all
// name: FUN_001dd8d0
// address: 0x1dd8d0
// body: available
// range: 0x1dd8d0-0x1dd9db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dd8fc to 0x1de670 FUN_001de670 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001dd8d0(long param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_24;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 < 0x2d) {
    uVar3 = FUN_001de670(iVar2,param_1 + 0x10);
    return uVar3;
  }
  iVar5 = 5;
  local_24 = 0;
  do {
    iVar6 = iVar2 + -9;
    while (uVar1 = iVar6 == iVar2 + -0xb, iVar2 + -0xb <= iVar6) {
      FUN_001ddde8(param_1,iVar6,iVar5,&local_24);
      iVar6 = iVar6 + -1;
      iVar2 = *(int *)(param_1 + 8);
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  uVar4 = FUN_001de810(local_24,param_1 + 0x10);
  if (((uVar4 & 1) == 0) || (FUN_001ddfb8(), !(bool)uVar1)) {
    iVar2 = 5;
    local_24 = 0;
    do {
      iVar5 = *(int *)(param_1 + 8);
      iVar6 = iVar5 + -9;
      while (uVar1 = iVar6 == iVar5 + -0xb, iVar5 + -0xb <= iVar6) {
        FUN_001ddde8(param_1,iVar2,iVar6,&local_24);
        iVar6 = iVar6 + -1;
        iVar5 = *(int *)(param_1 + 8);
      }
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
    uVar4 = FUN_001de810(local_24,param_1 + 0x10);
    if (((uVar4 & 1) == 0) || (FUN_001ddfb8(), !(bool)uVar1)) {
      return 0;
    }
  }
  return 1;
}

