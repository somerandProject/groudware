// rea decompile_all
// name: FUN_0022a9c4
// address: 0x22a9c4
// body: available
// range: 0x22a9c4-0x22ab33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022a9c4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined1 (*param_7) [16])

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 local_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 local_190;
  undefined1 local_180 [16];
  undefined8 uStack_170;
  undefined8 local_160;
  undefined1 local_150 [16];
  undefined8 uStack_140;
  undefined8 local_130;
  undefined1 local_120 [16];
  undefined8 uStack_110;
  undefined8 local_100;
  undefined1 local_f0 [16];
  undefined8 uStack_e0;
  undefined8 local_d0;
  undefined1 local_c0 [16];
  undefined8 uStack_b0;
  undefined8 local_a0;
  undefined1 local_90 [16];
  undefined8 uStack_80;
  undefined8 local_70;
  undefined1 local_60 [16];
  undefined8 uStack_50;
  undefined8 local_40;
  
  local_60 = FUN_001fc058();
  uStack_50 = param_2;
  local_40 = param_3;
  local_90 = FUN_001fc150(param_4,param_5);
  uStack_80 = param_2;
  local_70 = param_3;
  local_c0 = FUN_001fc058(param_5,param_6);
  uStack_b0 = param_2;
  local_a0 = param_3;
  local_f0 = FUN_001fc150(param_5,param_6);
  uStack_e0 = param_2;
  local_d0 = param_3;
  local_120 = FUN_001fc08c(local_60,local_90);
  uStack_110 = param_2;
  local_100 = param_3;
  uVar1 = FUN_001fd448(local_120);
  uVar2 = FUN_001fd448(local_60);
  local_150 = FUN_001fc08c(local_c0,local_f0);
  uStack_140 = param_2;
  local_130 = param_3;
  uVar3 = FUN_001fd448(local_150);
  uVar4 = FUN_001fd448(local_c0);
  local_180 = FUN_001fc08c(local_120,local_90);
  uStack_170 = param_2;
  local_160 = param_3;
  local_1b0 = FUN_001fc08c(local_150,local_f0);
  uStack_1a0 = param_2;
  local_190 = param_3;
  uVar2 = FUN_0048bc1c(uVar2,uVar4);
  uVar2 = FUN_0048c9b8(uVar2,0);
  uVar2 = FUN_0048bc1c(uVar2,0);
  uVar2 = FUN_0048c9b8(uVar1,uVar2);
  uVar2 = FUN_0048c9b8(uVar3,uVar2);
  uVar1 = FUN_0048bc1c(uVar1,uVar3);
  uVar1 = FUN_0048c9b8(uVar1,0xa000000000000000);
  uVar1 = FUN_0048bc1c(uVar1,uVar2);
  auVar5 = FUN_0048bc1c(uVar1,0);
  *param_7 = auVar5;
  FUN_001fc08c(local_180,local_1b0);
  return;
}

