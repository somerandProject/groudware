// rea decompile_all
// name: FUN_00d26408
// address: 0xd26408
// body: available
// range: 0xd26408-0xd2656b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ** FUN_00d26408(undefined8 **param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 ***pppuVar4;
  undefined8 *puVar5;
  undefined8 **ppuVar6;
  undefined8 uVar7;
  undefined8 *local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 **local_138;
  undefined4 local_130;
  undefined8 **local_128;
  undefined4 local_120;
  undefined8 **local_118;
  undefined4 local_110;
  undefined8 **local_108;
  undefined8 local_100;
  undefined8 *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 **local_b8;
  undefined4 local_b0;
  undefined8 *local_a8;
  undefined8 *puStack_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 **local_70;
  undefined4 local_68;
  
  local_108 = (undefined8 **)*param_2;
  uVar7 = param_2[1];
  local_100 = uVar7;
  iVar1 = FUN_0109c3a4(&local_108);
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_68 = 9;
  iVar1 = (int)uVar7 - iVar1;
  local_70 = param_1;
  uVar3 = FUN_0109d750(&local_70,&local_80,iVar1);
  if ((uVar3 & 1) == 0) {
    local_100 = CONCAT44(local_100._4_4_,9);
    local_108 = param_1;
    iVar2 = FUN_0109c3a4(&local_108);
    if (iVar2 < 1) {
      local_110 = 10;
      local_120 = 9;
      local_128 = param_1;
      local_118 = &local_108;
      FUN_0109c140(&local_118,&local_128);
      uStack_148 = param_2[1];
      local_150 = *param_2;
      local_160 = &local_a8;
      pppuVar4 = &local_138;
      puVar5 = &local_150;
      ppuVar6 = &local_160;
      local_130 = 10;
      local_158 = 9;
      local_138 = &local_108;
    }
    else {
      uStack_c8 = param_2[1];
      local_d0 = *param_2;
      local_e0 = &local_a8;
      pppuVar4 = &local_b8;
      puVar5 = &local_d0;
      local_b0 = 9;
      ppuVar6 = &local_e0;
      local_d8 = 9;
      local_b8 = param_1;
    }
    FUN_0109da1c(pppuVar4,puVar5,ppuVar6,9 - iVar2,iVar1,((9 - iVar2) - iVar1) + 1);
    param_1[1] = puStack_a0;
    *param_1 = local_a8;
    param_1[3] = puStack_90;
    param_1[2] = puStack_98;
    *(undefined4 *)(param_1 + 4) = local_88;
  }
  return param_1;
}

