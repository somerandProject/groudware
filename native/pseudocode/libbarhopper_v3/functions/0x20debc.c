// rea decompile_all
// name: FUN_0020debc
// address: 0x20debc
// body: available
// range: 0x20debc-0x20df97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020debc(long param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [24];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_0020df98(auStack_70,param_2,*(undefined1 *)(param_1 + 0x20));
    plVar1 = (long *)param_3[1];
    for (plVar3 = (long *)*param_3; plVar3 != plVar1; plVar3 = plVar3 + 3) {
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      FUN_001ce3a4(&local_88,plVar3[1] - *plVar3 >> 2);
      puVar2 = (undefined4 *)plVar3[1];
      for (puVar4 = (undefined4 *)*plVar3; puVar2 != puVar4; puVar4 = puVar4 + 1) {
        FUN_0020ec38(auStack_70,*puVar4,&local_48);
        local_8c = FUN_0020dfa4(*(undefined8 *)(param_1 + 0x18),&local_48);
        FUN_001ca644(&local_88,&local_8c);
      }
      FUN_001be2dc(*(undefined8 *)(param_1 + 0x10),&local_88);
      FUN_001ab3e8(&local_88);
    }
    FUN_001ab3e8(auStack_60);
    FUN_001ab3e8(&local_48);
  }
  return;
}

