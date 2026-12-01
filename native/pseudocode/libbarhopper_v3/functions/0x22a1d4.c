// rea decompile_all
// name: FUN_0022a1d4
// address: 0x22a1d4
// body: available
// range: 0x22a1d4-0x22a3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0022a1d4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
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
  
  uVar5 = FUN_0022e008();
  FUN_001fc058();
  local_90 = FUN_00213e74();
  uStack_80 = param_2;
  local_70 = param_3;
  local_c0 = FUN_001fc150();
  uStack_b0 = param_2;
  local_a0 = param_3;
  local_60 = FUN_001fc08c(local_90,local_c0);
  uStack_50 = param_2;
  local_40 = param_3;
  FUN_001fc08c(local_60);
  auVar13 = FUN_001fdab0();
  uStack_80 = param_2;
  local_70 = param_3;
  local_90 = auVar13;
  FUN_001fc058();
  auVar13 = FUN_001fdbac();
  uStack_b0 = param_2;
  local_a0 = param_3;
  local_c0 = auVar13;
  local_f0 = FUN_001fc058();
  uStack_e0 = param_2;
  local_d0 = param_3;
  uVar6 = FUN_001fd598(local_c0,local_90);
  uVar7 = FUN_001fd598(local_f0,local_90);
  uVar8 = FUN_001fc184(local_60);
  uVar9 = sqrtl();
  uVar10 = FUN_0048c9b8(uVar9,0xe000000000000000);
  uVar10 = FUN_0048bc1c(uVar10,0xa000000000000000);
  uVar10 = FUN_0048c9b8(uVar10,0);
  uVar11 = FUN_001fd448(local_c0);
  uVar11 = FUN_0048c9b8(uVar11,uVar10);
  uVar12 = FUN_001fd448(local_f0);
  uVar10 = FUN_0048c9b8(uVar12,uVar10);
  iVar1 = FUN_0048c0f8(uVar6,uVar11);
  if ((iVar1 < 0) && (iVar1 = FUN_0048c1ec(uVar7,uVar10), 0 < iVar1)) {
    iVar1 = FUN_0048c1ec(uVar6,uVar11);
    if ((iVar1 < 1) && (iVar1 = FUN_0048c0f8(uVar7,uVar10), -1 < iVar1)) {
      uVar4 = FUN_0022ddf4(uVar5,uVar9,uVar8);
    }
    else {
      uVar2 = FUN_0022dec0();
      uVar3 = FUN_0022e14c(uVar5);
      if ((int)uVar2 <= (int)uVar3) {
        uVar3 = uVar2;
      }
      uVar2 = FUN_0022ddf4(uVar5,uVar9,uVar8);
      if (uVar3 != uVar2) {
        uVar2 = 0;
      }
      uVar4 = (ulong)uVar2;
    }
  }
  else {
    uVar2 = FUN_0022dec0();
    uVar3 = FUN_0022e14c(uVar5);
    if ((int)uVar2 <= (int)uVar3) {
      uVar3 = uVar2;
    }
    uVar4 = (ulong)uVar3;
  }
  return uVar4;
}

