// rea decompile_all
// name: FUN_00d27ab0
// address: 0xd27ab0
// body: available
// range: 0xd27ab0-0xd27c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d27ab0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined1 *local_220;
  undefined4 local_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined1 *local_200;
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined1 *local_1e0;
  undefined4 local_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  uint *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined1 *local_1a0;
  undefined4 local_198;
  uint local_190 [26];
  undefined1 auStack_128 [96];
  uint local_c8 [30];
  
  local_1a0 = auStack_128;
  local_198 = 0x19;
  local_1a8 = 0xd;
  local_1b0 = param_2;
  FUN_0109c140(&local_1a0,&local_1b0);
  local_1b8 = 0x19;
  local_1c8 = 0xd;
  local_1d0 = param_3;
  local_1c0 = local_190;
  FUN_0109c140(&local_1c0,&local_1d0);
  local_c8[0x1a] = 0;
  puVar2 = local_c8 + 0x1a;
  local_c8[0x14] = 0;
  local_c8[0x15] = 0;
  local_c8[0x12] = 0;
  local_c8[0x13] = 0;
  local_c8[0x18] = 0;
  local_c8[0x19] = 0;
  local_c8[0x16] = 0;
  local_c8[0x17] = 0;
  local_c8[0xc] = 0;
  local_c8[0xd] = 0;
  local_c8[10] = 0;
  local_c8[0xb] = 0;
  local_c8[0x10] = 0;
  local_c8[0x11] = 0;
  local_c8[0xe] = 0;
  local_c8[0xf] = 0;
  local_c8[4] = 0;
  local_c8[5] = 0;
  local_c8[2] = 0;
  local_c8[3] = 0;
  local_c8[8] = 0;
  local_c8[9] = 0;
  local_c8[6] = 0;
  local_c8[7] = 0;
  lVar7 = 0x19;
  do {
    lVar8 = lVar7 + -1;
    uVar5 = 0;
    uVar1 = local_190[lVar8];
    lVar3 = 0;
    do {
      lVar4 = lVar3 + -1;
      uVar6 = uVar5 + puVar2[lVar3] + (ulong)local_c8[lVar3] * (ulong)uVar1;
      uVar5 = uVar6 >> 0x20;
      puVar2[lVar3] = (uint)uVar6;
      lVar3 = lVar4;
    } while (lVar7 + lVar4 != 0);
    puVar2 = puVar2 + -1;
    lVar7 = lVar8;
  } while (lVar8 != 0);
  local_1d8 = 0x19;
  local_190[0x12] = 0;
  local_190[0x13] = 0;
  local_190[0x10] = 0;
  local_190[0x11] = 0;
  local_190[0x16] = 0;
  local_190[0x17] = 0;
  local_190[0x14] = 0;
  local_190[0x15] = 0;
  local_1e8 = 0xd;
  local_190[2] = 0;
  local_190[3] = 0;
  local_190[0] = 0;
  local_190[1] = 0;
  local_190[6] = 0;
  local_190[7] = 0;
  local_190[4] = 0;
  local_190[5] = 0;
  local_190[10] = 0;
  local_190[0xb] = 0;
  local_190[8] = 0;
  local_190[9] = 0;
  local_190[0xe] = 0;
  local_190[0xf] = 0;
  local_190[0xc] = 0;
  local_190[0xd] = 0;
  local_190[0x18] = local_c8[0x1a];
  local_1f0 = param_1;
  local_1e0 = auStack_128;
  FUN_0109c140(&local_1e0,&local_1f0);
  local_1f8 = 0x19;
  local_200 = auStack_128;
  FUN_00d28274(local_190,&local_200);
  local_208 = 0xd;
  local_218 = 0x19;
  local_220 = auStack_128;
  local_210 = param_2;
  FUN_0109c140(&local_210,&local_220);
  return param_2;
}

