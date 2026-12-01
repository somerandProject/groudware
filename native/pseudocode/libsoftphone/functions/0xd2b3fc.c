// rea decompile_all
// name: FUN_00d2b3fc
// address: 0xd2b3fc
// body: available
// range: 0xd2b3fc-0xd2b55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ** FUN_00d2b3fc(void **param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  void ***pppvVar4;
  undefined8 *puVar5;
  undefined1 **ppuVar6;
  undefined8 uVar7;
  undefined1 *local_520;
  undefined4 local_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 **local_4f8;
  undefined4 local_4f0;
  void **local_4e8;
  undefined4 local_4e0;
  undefined8 **local_4d8;
  undefined4 local_4d0;
  void **local_4c8;
  undefined8 local_4c0;
  undefined1 *local_2c0;
  undefined4 local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  void **local_298;
  undefined4 local_290;
  undefined1 auStack_288 [520];
  undefined8 local_80;
  undefined8 uStack_78;
  void **local_70;
  undefined4 local_68;
  
  local_4c8 = (void **)*param_2;
  uVar7 = param_2[1];
  local_4c0 = uVar7;
  iVar1 = FUN_0109c3a4(&local_4c8);
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_68 = 0x81;
  iVar1 = (int)uVar7 - iVar1;
  local_70 = param_1;
  uVar3 = FUN_0109d750(&local_70,&local_80,iVar1);
  if ((uVar3 & 1) == 0) {
    local_4c0 = CONCAT44(local_4c0._4_4_,0x81);
    local_4c8 = param_1;
    iVar2 = FUN_0109c3a4(&local_4c8);
    if (iVar2 < 1) {
      local_4d0 = 0x82;
      local_4e0 = 0x81;
      local_4e8 = param_1;
      local_4d8 = &local_4c8;
      FUN_0109c140(&local_4d8,&local_4e8);
      uStack_508 = param_2[1];
      local_510 = *param_2;
      local_520 = auStack_288;
      pppvVar4 = &local_4f8;
      puVar5 = &local_510;
      ppuVar6 = &local_520;
      local_4f0 = 0x82;
      local_518 = 0x81;
      local_4f8 = &local_4c8;
    }
    else {
      uStack_2a8 = param_2[1];
      local_2b0 = *param_2;
      local_2c0 = auStack_288;
      pppvVar4 = &local_298;
      puVar5 = &local_2b0;
      local_290 = 0x81;
      ppuVar6 = &local_2c0;
      local_2b8 = 0x81;
      local_298 = param_1;
    }
    FUN_0109da1c(pppvVar4,puVar5,ppuVar6,0x81 - iVar2,iVar1,((0x81 - iVar2) - iVar1) + 1);
    memcpy(param_1,auStack_288,0x204);
  }
  return param_1;
}

