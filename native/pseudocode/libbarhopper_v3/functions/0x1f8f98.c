// rea decompile_all
// name: FUN_001f8f98
// address: 0x1f8f98
// body: available
// range: 0x1f8f98-0x1f908b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f8f98(long param_1,undefined8 param_2,uint *param_3)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  undefined8 local_78;
  undefined8 local_70;
  uint *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  uint *local_48;
  
  if (param_3 != (uint *)0x0) {
    uVar2 = 0;
    for (lVar3 = 0; ((ulong)*param_3 & 0xffffff) * 0x10 != lVar3; lVar3 = lVar3 + 0x10) {
      puVar4 = param_3 + 2;
      if ((char)param_3[1] == '\0') {
        puVar4 = *(uint **)(param_3 + 2);
      }
      uVar2 = uVar2 + (*(uint *)((long)puVar4 + lVar3 + 4) >> 1);
    }
    if (uVar2 == 0) {
      return;
    }
    if (uVar2 < 10) {
      local_58 = 0;
      uStack_50 = param_2;
      local_48 = param_3;
      FUN_001f8c44(param_1,&local_58);
      return;
    }
  }
  FUN_001fe52c(&local_58,param_2);
  local_60 = *(undefined8 *)(param_1 + 0x78);
  uVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                    (*(long **)(param_1 + 0x10),&local_58,&local_60);
  if ((uVar1 & 1) != 0) {
    if (*(char *)(param_1 + 0x18) != '\0') {
      local_60 = thunk_FUN_002314dc(local_60,*(undefined8 *)(*(long *)(param_1 + 8) + 8));
    }
    local_78 = local_60;
    local_70 = param_2;
    puStack_68 = param_3;
    FUN_001f93b0(param_1 + 0x118,&local_78);
  }
  return;
}

