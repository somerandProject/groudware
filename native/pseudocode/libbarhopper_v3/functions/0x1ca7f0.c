// rea decompile_all
// name: FUN_001ca7f0
// address: 0x1ca7f0
// body: available
// range: 0x1ca7f0-0x1ca913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ca7f0(undefined8 param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined8 local_f0;
  undefined4 local_e8;
  byte local_d0;
  ulong local_c8;
  undefined1 auStack_b8 [40];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 *local_78;
  undefined4 *puStack_70;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_48 = 0;
  local_58 = 0;
  uStack_50 = 0;
  uVar1 = FUN_001cc764(param_1,&local_60);
  if ((uVar1 & 1) != 0) {
    local_f0 = 0x3e80000000000000;
    local_e8 = 0xbe800000;
    FUN_001b1468(&local_78,&local_f0,3);
    for (puVar2 = local_78; puStack_70 != puVar2; puVar2 = puVar2 + 1) {
      local_90 = 0;
      uStack_88 = 0;
      local_80 = 0;
      uVar1 = FUN_001caa0c(*puVar2,param_1,&local_60,&local_90);
      if ((uVar1 & 1) != 0) {
        FUN_001c1624(&local_f0);
        FUN_001caae0(&local_90,local_60,uStack_5c,*(undefined8 *)(param_2 + 8),&local_f0);
        uVar1 = (ulong)(local_d0 >> 1);
        if ((local_d0 & 1) != 0) {
          uVar1 = local_c8;
        }
        if (uVar1 != 0) {
          FUN_001ca914(auStack_b8,local_58,uStack_50);
          FUN_001c6d40(param_3,&local_f0);
          FUN_001c167c(&local_f0);
          FUN_001ab3e8(&local_90);
          break;
        }
        FUN_001c167c(&local_f0);
      }
      FUN_001ab3e8(&local_90);
    }
    FUN_001ab3e8(&local_78);
  }
  FUN_001ab3e8(&local_58);
  return;
}

