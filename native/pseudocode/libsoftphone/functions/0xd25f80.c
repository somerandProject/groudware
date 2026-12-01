// rea decompile_all
// name: FUN_00d25f80
// address: 0xd25f80
// body: available
// range: 0xd25f80-0xd260df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d25f80(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined1 *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined1 *local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined1 *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined4 local_168;
  uint *local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined1 *local_140;
  undefined4 local_138;
  uint local_130 [18];
  undefined1 auStack_e8 [64];
  uint local_a8 [22];
  
  local_140 = auStack_e8;
  local_138 = 0x11;
  local_148 = 9;
  local_150 = param_2;
  FUN_0109c140(&local_140,&local_150);
  local_158 = 0x11;
  local_168 = 9;
  local_170 = param_3;
  local_160 = local_130;
  FUN_0109c140(&local_160,&local_170);
  local_a8[0x12] = 0;
  puVar2 = local_a8 + 0x12;
  local_a8[0xc] = 0;
  local_a8[0xd] = 0;
  local_a8[10] = 0;
  local_a8[0xb] = 0;
  local_a8[0x10] = 0;
  local_a8[0x11] = 0;
  local_a8[0xe] = 0;
  local_a8[0xf] = 0;
  local_a8[4] = 0;
  local_a8[5] = 0;
  local_a8[2] = 0;
  local_a8[3] = 0;
  local_a8[8] = 0;
  local_a8[9] = 0;
  local_a8[6] = 0;
  local_a8[7] = 0;
  lVar7 = 0x11;
  do {
    lVar8 = lVar7 + -1;
    uVar5 = 0;
    uVar1 = local_130[lVar8];
    lVar3 = 0;
    do {
      lVar4 = lVar3 + -1;
      uVar6 = uVar5 + puVar2[lVar3] + (ulong)local_a8[lVar3] * (ulong)uVar1;
      uVar5 = uVar6 >> 0x20;
      puVar2[lVar3] = (uint)uVar6;
      lVar3 = lVar4;
    } while (lVar7 + lVar4 != 0);
    puVar2 = puVar2 + -1;
    lVar7 = lVar8;
  } while (lVar8 != 0);
  local_178 = 0x11;
  local_130[10] = 0;
  local_130[0xb] = 0;
  local_130[8] = 0;
  local_130[9] = 0;
  local_130[0xe] = 0;
  local_130[0xf] = 0;
  local_130[0xc] = 0;
  local_130[0xd] = 0;
  local_188 = 9;
  local_130[0x10] = local_a8[0x12];
  local_130[2] = 0;
  local_130[3] = 0;
  local_130[0] = 0;
  local_130[1] = 0;
  local_130[6] = 0;
  local_130[7] = 0;
  local_130[4] = 0;
  local_130[5] = 0;
  local_190 = param_1;
  local_180 = auStack_e8;
  FUN_0109c140(&local_180,&local_190);
  local_198 = 0x11;
  local_1a0 = auStack_e8;
  FUN_00d267e0(local_130,&local_1a0);
  local_1a8 = 9;
  local_1b8 = 0x11;
  local_1c0 = auStack_e8;
  local_1b0 = param_2;
  FUN_0109c140(&local_1b0,&local_1c0);
  return param_2;
}

