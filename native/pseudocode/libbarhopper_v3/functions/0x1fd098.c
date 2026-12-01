// rea decompile_all
// name: FUN_001fd098
// address: 0x1fd098
// body: available
// range: 0x1fd098-0x1fd323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001fd098(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 (*unaff_x19) [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong uStack_158;
  ulong uStack_148;
  undefined1 local_140 [16];
  undefined1 auStack_130 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined8 local_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 local_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 local_b0;
  undefined1 local_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined1 local_70 [16];
  undefined8 uStack_60;
  undefined8 local_50;
  
  FUN_001fdbb8();
  local_a0 = FUN_001fc058();
  auStack_90._0_8_ = param_2;
  local_80 = param_3;
  local_d0 = FUN_001fc150();
  auStack_c0._0_8_ = param_2;
  local_b0 = param_3;
  local_70 = FUN_001fc08c(local_a0,local_d0);
  uStack_60 = param_2;
  local_50 = param_3;
  FUN_001fd448(local_70);
  uVar2 = FUN_001fdab0();
  auVar9 = FUN_001fc058();
  auStack_90._0_8_ = param_2;
  local_80 = param_3;
  local_a0 = auVar9;
  uVar3 = FUN_001fd448(local_a0);
  local_100 = FUN_001fdc54(uVar2);
  uStack_158 = local_100._8_8_;
  uVar4 = local_100._0_8_;
  local_110 = FUN_001fdc54(uVar2);
  uStack_148 = local_110._8_8_;
  uVar2 = local_110._0_8_;
  iVar1 = FUN_0048c0f8(uVar4);
  if (iVar1 < 0) {
    uStack_158 = uStack_158 ^ 0x8000000000000000;
    uStack_148 = uStack_148 ^ 0x8000000000000000;
    local_110._8_8_ = uStack_148;
    local_110._0_8_ = uVar2;
    local_100._8_8_ = uStack_158;
    local_100._0_8_ = uVar4;
  }
  uVar4 = FUN_0048cec4(uVar4,uVar2);
  uVar2 = uStack_e0;
  auVar9 = FUN_0048bc1c(uStack_e0);
  uVar8 = auVar9._0_8_;
  iVar1 = FUN_0048c0f8(uVar4);
  if (0 < iVar1) {
    auVar10 = FUN_001fd588(local_100);
    local_d0 = auVar10;
    auStack_c0 = auVar9;
    local_140 = FUN_001fd588(local_110);
    auStack_130 = auVar9;
    auVar10 = FUN_001fc058(local_d0,local_140);
    uVar6 = local_100._0_8_;
    uVar7 = local_110._0_8_;
    auStack_90 = auVar9;
    local_a0 = auVar10;
    uVar5 = FUN_001fc184(local_a0);
    iVar1 = FUN_0048c0f8(uVar5,0);
    if (-1 < iVar1) {
      uVar6 = FUN_0048c9b8(local_f0,uVar6);
      uVar7 = FUN_0048c9b8(uStack_e0,uVar7);
      uVar7 = FUN_0048cec4(uVar6,uVar7);
      uVar3 = FUN_0048c9b8(uVar3,uVar7);
      uVar8 = FUN_0048cec4(uVar4,uVar8);
      uVar3 = FUN_0048c2e0(uVar3,uVar8);
      uVar4 = FUN_0048c9b8(uVar4,0);
      uVar3 = FUN_0048bc1c(uVar4,uVar3);
      auVar9 = sqrtl(uVar5);
      uVar4 = FUN_0048c9b8(auVar9._0_8_,0xfffc000000000000);
      iVar1 = FUN_0048c1ec(uVar3);
      if (iVar1 < 1) {
        auVar10 = FUN_0048c2e0(0);
        local_d0 = auVar10;
        auVar10 = FUN_001fd588(local_d0,local_a0);
        *unaff_x19 = auVar10;
        unaff_x19[1] = auVar9;
        *(undefined8 *)(unaff_x19[2] + 8) = uStack_d8;
        *(undefined8 *)unaff_x19[2] = uVar2;
      }
      iVar1 = FUN_0048c1ec(uVar3,uVar4);
      return iVar1 < 1;
    }
  }
  return false;
}

