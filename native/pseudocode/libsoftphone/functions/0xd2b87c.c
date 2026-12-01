// rea decompile_all
// name: FUN_00d2b87c
// address: 0xd2b87c
// body: available
// range: 0xd2b87c-0xd2b9db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ** FUN_00d2b87c(void **param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  void ***pppvVar4;
  undefined8 *puVar5;
  undefined1 **ppuVar6;
  undefined8 uVar7;
  undefined1 *local_720;
  undefined4 local_718;
  undefined8 local_710;
  undefined8 uStack_708;
  undefined8 **local_6f8;
  undefined4 local_6f0;
  void **local_6e8;
  undefined4 local_6e0;
  undefined8 **local_6d8;
  undefined4 local_6d0;
  void **local_6c8;
  undefined8 local_6c0;
  undefined1 *local_3c0;
  undefined4 local_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  void **local_398;
  undefined4 local_390;
  undefined1 auStack_388 [776];
  undefined8 local_80;
  undefined8 uStack_78;
  void **local_70;
  undefined4 local_68;
  
  local_6c8 = (void **)*param_2;
  uVar7 = param_2[1];
  local_6c0 = uVar7;
  iVar1 = FUN_0109c3a4(&local_6c8);
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_68 = 0xc1;
  iVar1 = (int)uVar7 - iVar1;
  local_70 = param_1;
  uVar3 = FUN_0109d750(&local_70,&local_80,iVar1);
  if ((uVar3 & 1) == 0) {
    local_6c0 = CONCAT44(local_6c0._4_4_,0xc1);
    local_6c8 = param_1;
    iVar2 = FUN_0109c3a4(&local_6c8);
    if (iVar2 < 1) {
      local_6d0 = 0xc2;
      local_6e0 = 0xc1;
      local_6e8 = param_1;
      local_6d8 = &local_6c8;
      FUN_0109c140(&local_6d8,&local_6e8);
      uStack_708 = param_2[1];
      local_710 = *param_2;
      local_720 = auStack_388;
      pppvVar4 = &local_6f8;
      puVar5 = &local_710;
      ppuVar6 = &local_720;
      local_6f0 = 0xc2;
      local_718 = 0xc1;
      local_6f8 = &local_6c8;
    }
    else {
      uStack_3a8 = param_2[1];
      local_3b0 = *param_2;
      local_3c0 = auStack_388;
      pppvVar4 = &local_398;
      puVar5 = &local_3b0;
      local_390 = 0xc1;
      ppuVar6 = &local_3c0;
      local_3b8 = 0xc1;
      local_398 = param_1;
    }
    FUN_0109da1c(pppvVar4,puVar5,ppuVar6,0xc1 - iVar2,iVar1,((0xc1 - iVar2) - iVar1) + 1);
    memcpy(param_1,auStack_388,0x304);
  }
  return param_1;
}

