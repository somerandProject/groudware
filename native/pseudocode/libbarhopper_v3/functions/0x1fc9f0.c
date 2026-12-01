// rea decompile_all
// name: FUN_001fc9f0
// address: 0x1fc9f0
// body: available
// range: 0x1fc9f0-0x1fcc4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_001fc9f0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
            undefined1 (*param_4) [16],undefined1 (*param_5) [16],undefined1 (*param_6) [16],
            undefined1 (*param_7) [16])

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined1 auVar3 [16];
  undefined1 extraout_q0 [16];
  undefined8 uVar4;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined4 local_1e8 [6];
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined1 auStack_170 [96];
  undefined1 auStack_110 [96];
  undefined1 auStack_b0 [96];
  
  FUN_001fcf8c(auStack_110);
  FUN_001fcf8c(auStack_170,param_5);
  FUN_001fc448(auStack_b0,auStack_110,auStack_170);
  FUN_001fdc4c();
  FUN_001fc5b0(auStack_110);
  FUN_001fcf8c(auStack_170,param_6);
  FUN_001fcf8c(&local_1d0,param_7);
  FUN_001fc448(auStack_110,auStack_170,&local_1d0);
  FUN_001fc5b0(&local_1d0);
  FUN_001fdc4c();
  FUN_001fc448(auStack_170,auStack_b0,auStack_110);
  uVar1 = FUN_001fc5e0(auStack_170);
  if ((uVar1 & 1) == 0) {
    auVar3 = FUN_001fdab0();
    local_1e8[0] = FUN_0022b650(auVar3._0_8_,auVar3._8_8_,param_7);
    auVar3 = FUN_001fcc50(auStack_170);
    local_1d0 = auVar3._0_8_;
    uStack_1c8 = param_2;
    local_1c0 = param_3;
    auVar3 = FUN_001fbe34(local_1e8,&local_1d0);
    uVar4 = auVar3._8_8_;
    uVar2 = auVar3._0_8_;
  }
  else {
    auVar3 = FUN_001fcc50(auStack_b0);
    local_1d0 = auVar3._0_8_;
    uStack_1c8 = param_2;
    local_1c0 = param_3;
    FUN_001fcc50(auStack_110);
    FUN_001fdb0c(&local_1d0,&local_200);
    uVar1 = FUN_001fdc08();
    if ((uVar1 & 1) != 0) {
      FUN_001fdab0();
      auVar3 = FUN_001fc31c();
      local_1d0 = auVar3._0_8_;
      uStack_1c8 = param_2;
      local_1c0 = param_3;
    }
    uVar1 = FUN_001fdc08(local_1e8,&local_200);
    if ((uVar1 & 1) != 0) {
      FUN_001fc31c(param_6,param_7);
      FUN_001fdb0c();
    }
    auVar3 = NEON_fmov(0x4024000000000000,8);
    uVar2 = FUN_001fdc1c(0x4024000000000000,auVar3);
    uStack_1f8 = extraout_q0._8_8_;
    local_200 = extraout_q0._0_8_;
    uVar1 = FUN_0022bd54(uVar2,extraout_x1,param_7);
    if (((uVar1 & 1) != 0) && (uVar1 = FUN_001fc378(param_4,&local_200), (uVar1 & 1) != 0)) {
      FUN_001fdbf4(*(undefined8 *)param_4[1],*param_4);
    }
    uVar1 = FUN_0022bd54(param_6,param_5,param_7,local_1e8);
    if (((uVar1 & 1) != 0) && (uVar1 = FUN_001fc378(param_5,&local_200), (uVar1 & 1) != 0)) {
      FUN_001fdbf4(*(undefined8 *)param_5[1],*param_5);
    }
    uVar1 = FUN_0022bd54(param_4,param_6,param_5,&local_1d0);
    if (((uVar1 & 1) != 0) && (uVar1 = FUN_001fc378(param_6,&local_200), (uVar1 & 1) != 0)) {
      FUN_001fdbf4(*(undefined8 *)param_6[1],*param_6);
    }
    uVar1 = FUN_0022bd54(param_4,param_7,param_5,&local_1d0);
    if (((uVar1 & 1) != 0) && (uVar1 = FUN_001fc378(param_7,&local_200), (uVar1 & 1) != 0)) {
      FUN_001fdbf4(*(undefined8 *)param_7[1],*param_7);
    }
    uVar4 = 0;
    uVar2 = local_200;
  }
  FUN_001fdc4c();
  FUN_001fc5b0(auStack_110);
  FUN_001fc5b0(auStack_b0);
  auVar3._8_8_ = uVar4;
  auVar3._0_8_ = uVar2;
  return auVar3;
}

