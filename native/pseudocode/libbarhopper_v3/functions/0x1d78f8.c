// rea decompile_all
// name: FUN_001d78f8
// address: 0x1d78f8
// body: available
// range: 0x1d78f8-0x1d79d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d78f8(undefined8 param_1,byte *param_2)

{
  undefined1 in_CY;
  ulong uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  byte local_34 [4];
  
  FUN_001aa10c(param_1);
  iVar4 = 1;
  local_34[0] = 0;
  while (FUN_001d81dc(), !(bool)in_CY) {
    FUN_001d8208();
    in_CY = 0;
    iVar4 = iVar4 + 1;
  }
  FUN_004861bc(param_1,(long)iVar4);
  lVar3 = 0;
  while (FUN_001d81dc(), !(bool)in_CY) {
    uVar1 = FUN_001d8208();
    if ((uVar1 & 1) == 0) {
      if ((*param_2 & 1) == 0) {
        local_34[0] = param_2[lVar3 + 1];
      }
      else {
        local_34[0] = *(byte *)(*(long *)(param_2 + 0x10) + lVar3);
      }
      in_CY = 0x2a < local_34[0];
      if (local_34[0] == 0x2b) {
        local_34[0] = 0x20;
      }
      lVar2 = 1;
    }
    else {
      lVar2 = 3;
    }
    lVar3 = lVar3 + lVar2;
    FUN_00486318(param_1,local_34,1);
  }
  return;
}

