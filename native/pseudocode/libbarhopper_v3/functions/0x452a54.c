// rea decompile_all
// name: FUN_00452a54
// address: 0x452a54
// body: available
// range: 0x452a54-0x452b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00452a54(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  bool bVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *extraout_x9;
  undefined8 extraout_x10;
  undefined8 extraout_x11;
  undefined1 *puVar6;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  undefined8 local_48;
  byte local_38 [4];
  undefined4 local_34;
  
  puVar6 = *(undefined1 **)(param_1 + 0x28);
  puVar2 = *(undefined1 **)(param_1 + 0x20);
  local_50 = param_2;
  local_48 = param_3;
  local_34 = param_4;
  do {
    puVar5 = puVar2;
    bVar3 = puVar6 == puVar5;
    if (bVar3) {
      local_38[0] = FUN_00453368();
      local_38[0] = local_38[0] & 1;
      FUN_0023a578(auStack_68,&local_50);
      FUN_00452c30((undefined8 *)(param_1 + 0x20),auStack_68,local_38,&local_34);
      FUN_001d1cc8();
      return *(undefined4 *)(param_1 + 0x10);
    }
    FUN_00453374(*puVar5);
    if (bVar3) {
      puVar2 = puVar5 + 1;
      uVar1 = extraout_x11;
    }
    else {
      uVar1 = extraout_x10;
      puVar2 = extraout_x9;
    }
    uVar4 = FUN_00452628(puVar2,uVar1);
    puVar2 = puVar5 + 0x20;
  } while ((uVar4 & 1) == 0);
  return *(undefined4 *)(puVar5 + 0x1c);
}

