// rea decompile_all
// name: FUN_001b6434
// address: 0x1b6434
// body: available
// range: 0x1b6434-0x1b657b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b64e4 to 0x44c36c FUN_0044c36c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_001b6434(long param_1,long param_2)

{
  undefined *puVar1;
  uint uVar2;
  long *plVar3;
  
  FUN_001b6f60(param_1 + 0x18,param_2 + 0x18);
  FUN_001b7010(param_1 + 0x30,param_2 + 0x30);
  FUN_001b70c0(param_1 + 0x48,param_2 + 0x48);
  FUN_001b7158(param_1 + 0x60,param_2 + 0x60);
  uVar2 = *(uint *)(param_2 + 0x10);
  if ((uVar2 & 0xf) != 0) {
    if ((uVar2 & 1) != 0) {
      FUN_001b37b8(*(undefined8 *)(param_2 + 0x78));
      FUN_001b37f8();
      FUN_0044b8d4(param_1 + 0x78);
    }
    if ((uVar2 >> 1 & 1) != 0) {
      FUN_001b37b8(*(undefined8 *)(param_2 + 0x80));
      FUN_001b37f8();
      FUN_0044b8d4(param_1 + 0x80);
    }
    if ((uVar2 >> 2 & 1) != 0) {
      FUN_001b37b8(*(undefined8 *)(param_2 + 0x88));
      FUN_001b37f8();
      FUN_0044b8d4(param_1 + 0x88);
    }
    if ((uVar2 >> 3 & 1) != 0) {
      plVar3 = (long *)FUN_001b6394(param_1);
      puVar1 = PTR_PTR_0049e3b8;
      if (*(undefined **)(param_2 + 0x90) != (undefined *)0x0) {
        puVar1 = *(undefined **)(param_2 + 0x90);
      }
      (**(code **)(*plVar3 + 0x38))(plVar3,puVar1);
    }
  }
  if ((*(ulong *)(param_2 + 8) & 1) == 0) {
    return;
  }
  FUN_0044c36c(param_1 + 8,(*(ulong *)(param_2 + 8) & 0xfffffffffffffffc) + 8);
  return;
}

