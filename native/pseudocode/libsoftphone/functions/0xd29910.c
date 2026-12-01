// rea decompile_all
// name: FUN_00d29910
// address: 0xd29910
// body: available
// range: 0xd29910-0xd29a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d29910(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined1 *local_280;
  undefined4 local_278;
  undefined8 local_270;
  undefined4 local_268;
  undefined1 *local_260;
  undefined4 local_258;
  undefined8 local_250;
  undefined4 local_248;
  undefined1 *local_240;
  undefined4 local_238;
  undefined8 local_230;
  undefined4 local_228;
  uint *local_220;
  undefined4 local_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined1 *local_200;
  undefined4 local_1f8;
  uint local_1f0 [34];
  undefined1 auStack_168 [128];
  uint local_e8 [38];
  
  local_200 = auStack_168;
  local_1f8 = 0x21;
  local_208 = 0x11;
  local_210 = param_2;
  FUN_0109c140(&local_200,&local_210);
  local_218 = 0x21;
  local_228 = 0x11;
  local_230 = param_3;
  local_220 = local_1f0;
  FUN_0109c140(&local_220,&local_230);
  local_e8[0x22] = 0;
  puVar2 = local_e8 + 0x22;
  local_e8[0x1c] = 0;
  local_e8[0x1d] = 0;
  local_e8[0x1a] = 0;
  local_e8[0x1b] = 0;
  local_e8[0x20] = 0;
  local_e8[0x21] = 0;
  local_e8[0x1e] = 0;
  local_e8[0x1f] = 0;
  local_e8[0x14] = 0;
  local_e8[0x15] = 0;
  local_e8[0x12] = 0;
  local_e8[0x13] = 0;
  local_e8[0x18] = 0;
  local_e8[0x19] = 0;
  local_e8[0x16] = 0;
  local_e8[0x17] = 0;
  local_e8[0xc] = 0;
  local_e8[0xd] = 0;
  local_e8[10] = 0;
  local_e8[0xb] = 0;
  local_e8[0x10] = 0;
  local_e8[0x11] = 0;
  local_e8[0xe] = 0;
  local_e8[0xf] = 0;
  local_e8[4] = 0;
  local_e8[5] = 0;
  local_e8[2] = 0;
  local_e8[3] = 0;
  local_e8[8] = 0;
  local_e8[9] = 0;
  local_e8[6] = 0;
  local_e8[7] = 0;
  lVar7 = 0x21;
  do {
    lVar8 = lVar7 + -1;
    uVar5 = 0;
    uVar1 = local_1f0[lVar8];
    lVar3 = 0;
    do {
      lVar4 = lVar3 + -1;
      uVar6 = uVar5 + puVar2[lVar3] + (ulong)local_e8[lVar3] * (ulong)uVar1;
      uVar5 = uVar6 >> 0x20;
      puVar2[lVar3] = (uint)uVar6;
      lVar3 = lVar4;
    } while (lVar7 + lVar4 != 0);
    puVar2 = puVar2 + -1;
    lVar7 = lVar8;
  } while (lVar8 != 0);
  local_238 = 0x21;
  local_1f0[0x1a] = 0;
  local_1f0[0x1b] = 0;
  local_1f0[0x18] = 0;
  local_1f0[0x19] = 0;
  local_1f0[0x1e] = 0;
  local_1f0[0x1f] = 0;
  local_1f0[0x1c] = 0;
  local_1f0[0x1d] = 0;
  local_248 = 0x11;
  local_1f0[10] = 0;
  local_1f0[0xb] = 0;
  local_1f0[8] = 0;
  local_1f0[9] = 0;
  local_1f0[0xe] = 0;
  local_1f0[0xf] = 0;
  local_1f0[0xc] = 0;
  local_1f0[0xd] = 0;
  local_1f0[0x12] = 0;
  local_1f0[0x13] = 0;
  local_1f0[0x10] = 0;
  local_1f0[0x11] = 0;
  local_1f0[0x16] = 0;
  local_1f0[0x17] = 0;
  local_1f0[0x14] = 0;
  local_1f0[0x15] = 0;
  local_1f0[0x20] = local_e8[0x22];
  local_1f0[2] = 0;
  local_1f0[3] = 0;
  local_1f0[0] = 0;
  local_1f0[1] = 0;
  local_1f0[6] = 0;
  local_1f0[7] = 0;
  local_1f0[4] = 0;
  local_1f0[5] = 0;
  local_250 = param_1;
  local_240 = auStack_168;
  FUN_0109c140(&local_240,&local_250);
  local_258 = 0x21;
  local_260 = auStack_168;
  FUN_00d29fc8(local_1f0,&local_260);
  local_268 = 0x11;
  local_278 = 0x21;
  local_280 = auStack_168;
  local_270 = param_2;
  FUN_0109c140(&local_270,&local_280);
  return param_2;
}

