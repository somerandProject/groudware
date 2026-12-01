// rea decompile_all
// name: FUN_002273bc
// address: 0x2273bc
// body: available
// range: 0x2273bc-0x22748f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002273bc(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (*(long *)(param_1 + 0x40) == 0) {
    *(long *)(param_1 + 0x38) = param_2;
  }
  else {
    lVar2 = FUN_001b1540(param_1 + 0x20,param_2);
    FUN_00220f40(param_1,lVar2,lVar2 + param_2 * 4);
    FUN_00220ef0(&local_58,param_1);
    local_30 = local_48;
    uStack_38 = uStack_50;
    local_40 = local_58;
    FUN_00220b38(&local_88,param_1);
    uStack_68 = uStack_80;
    local_70 = local_88;
    local_60 = local_78;
    FUN_00220e74(param_1,&local_40,&local_70,lVar2,param_2);
    free(*(void **)(param_1 + 0x40));
    lVar1 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x38) = param_2;
    *(long *)(param_1 + 0x40) = lVar2;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) - lVar1;
    FUN_001f5508(param_1,param_2);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  }
  return;
}

