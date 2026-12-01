// rea decompile_all
// name: FUN_00461c90
// address: 0x461c90
// body: available
// range: 0x461c90-0x461d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00461c90(undefined8 *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 local_58;
  int local_54;
  long local_50;
  undefined8 uStack_48;
  long local_40;
  long local_38;
  
  local_40 = param_1[2];
  local_38 = param_1[3];
  iVar1 = *(int *)(param_1 + 4) / 0x20;
  iVar2 = *(int *)(param_1 + 4) % 0x20;
  local_54 = iVar1;
  local_50 = param_2;
  uStack_48 = param_3;
  uVar3 = FUN_00461a68(local_40,local_38,0x20 - iVar2);
  *(undefined4 *)(param_2 + (long)iVar1 * 4) = uVar3;
  FUN_004604b4(&local_40,iVar2);
  lVar4 = (long)local_54 * 4;
  while (lVar4 = lVar4 + -4, local_38 != 0 || local_40 != 0) {
    *(int *)(local_50 + lVar4) = (int)local_40;
    FUN_004604b4(&local_40,0x20);
  }
  local_58 = FUN_00461d44(&local_58);
  (*(code *)param_1[1])(*param_1,&local_58);
  return;
}

