// rea decompile_all
// name: FUN_0043a014
// address: 0x43a014
// body: available
// range: 0x43a014-0x43a0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043a014(long param_1,undefined4 param_2,undefined8 *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 auStack_70 [8];
  undefined8 *local_68;
  
  if ((param_4 <= param_5) && (param_3 != (undefined8 *)0x0)) {
    do {
      local_80 = param_3[4];
      uStack_98 = param_3[1];
      local_a0 = *param_3;
      uStack_88 = param_3[3];
      uStack_90 = param_3[2];
      uVar1 = *(undefined4 *)((long)param_3 + 0x2c);
      uVar2 = *(undefined4 *)((long)param_3 + 0x3c);
      local_a8 = CONCAT44(param_4,param_2);
      local_68 = &local_a8;
      lVar3 = FUN_0043a610(param_1 + 0x28,&local_a8,&DAT_0014769d,&local_68,auStack_70);
      *(int *)(lVar3 + 0x50) = param_4;
      *(undefined4 *)(lVar3 + 0x54) = uVar2;
      param_4 = param_4 + 1;
      *(undefined4 *)(lVar3 + 0x40) = param_2;
      *(undefined4 *)(lVar3 + 0x44) = uVar1;
      *(undefined8 *)(lVar3 + 0x48) = 0;
      *(undefined8 *)(lVar3 + 0x38) = local_80;
      *(undefined8 *)(lVar3 + 0x30) = uStack_88;
      *(undefined8 *)(lVar3 + 0x28) = uStack_90;
      *(undefined8 *)(lVar3 + 0x20) = uStack_98;
      *(undefined8 *)(lVar3 + 0x18) = local_a0;
      *(undefined1 *)(param_1 + 8) = 1;
    } while (param_5 + 1 != param_4);
  }
  return;
}

