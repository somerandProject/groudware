// rea decompile_all
// name: FUN_001dac88
// address: 0x1dac88
// body: available
// range: 0x1dac88-0x1dad4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dac88(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_58 [16];
  undefined8 *local_48;
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 == (undefined8 *)param_1[2]) {
    uVar2 = FUN_001dad4c(param_1,(param_1[1] - *param_1) / 0x1c + 1);
    FUN_001dadac(auStack_58,uVar2,(param_1[1] - *param_1) / 0x1c,param_1 + 2);
    uVar2 = *(undefined8 *)((long)param_2 + 0xc);
    uVar4 = param_2[1];
    uVar3 = *param_2;
    *(undefined8 *)((long)local_48 + 0x14) = *(undefined8 *)((long)param_2 + 0x14);
    *(undefined8 *)((long)local_48 + 0xc) = uVar2;
    local_48[1] = uVar4;
    *local_48 = uVar3;
    local_48 = (undefined8 *)((long)local_48 + 0x1c);
    FUN_001dadfc(param_1,auStack_58);
    FUN_001dae7c(auStack_58);
    return;
  }
  uVar2 = *(undefined8 *)((long)param_2 + 0xc);
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *(undefined8 *)((long)puVar1 + 0x14) = *(undefined8 *)((long)param_2 + 0x14);
  *(undefined8 *)((long)puVar1 + 0xc) = uVar2;
  puVar1[1] = uVar4;
  *puVar1 = uVar3;
  param_1[1] = (long)puVar1 + 0x1c;
  return;
}

