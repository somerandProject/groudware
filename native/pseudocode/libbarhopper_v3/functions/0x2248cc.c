// rea decompile_all
// name: FUN_002248cc
// address: 0x2248cc
// body: available
// range: 0x2248cc-0x2249ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x224924 to 0x1dbf58 FUN_001dbf58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2249a8 to 0x224b2c thunk_FUN_002265d8 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002248cc(long param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  long lVar1;
  ulong *puVar2;
  
  FUN_002249ac();
  param_4[1] = *param_4;
  if (*(int *)(param_3 + 0x18) == 0x7fffffff) {
    thunk_FUN_00225a30(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58));
    thunk_FUN_002263cc(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58),param_4);
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x50);
  }
  else {
    if (*(int *)(param_3 + 0x18) != 1) {
      puVar2 = (ulong *)(param_1 + 0x68);
      FUN_00217068(param_4,*puVar2 >> 1);
      while (1 < *puVar2) {
        lVar1 = param_1 + 0x70;
        if ((*puVar2 & 1) != 0) {
          lVar1 = *(long *)(param_1 + 0x70);
        }
        FUN_001dbf58(param_4,lVar1);
        FUN_00224aec(puVar2);
      }
      thunk_FUN_002265d8(*param_4,param_4[1]);
      return;
    }
    if (*(long *)(param_1 + 0x48) != 0) {
      FUN_001dbf58(param_4,param_1 + 0x40);
      return;
    }
  }
  return;
}

