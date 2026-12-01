// rea decompile_all
// name: FUN_01159ee8
// address: 0x1159ee8
// body: available
// range: 0x1159ee8-0x115a17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01159ee8(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_30;
  undefined4 local_28;
  
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  iVar1 = *(int *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = 0;
  puVar2 = (undefined8 *)*param_2;
  *param_2 = 0;
  if (iVar1 == 10) {
    if (param_1 < puVar2) {
      local_30 = *puVar2;
      local_28 = *(undefined4 *)(puVar2 + 1);
                    /* try { // try from 01159f44 to 0115a04b has its CatchHandler @ 0115a180 */
      FUN_01108c18(param_1,&local_30);
      local_30 = puVar2[2];
      local_28 = *(undefined4 *)(puVar2 + 3);
      FUN_01108c18(param_1 + 2,&local_30);
      local_30 = puVar2[4];
      local_28 = *(undefined4 *)(puVar2 + 5);
      FUN_01108c18(param_1 + 4,&local_30);
      local_30 = puVar2[6];
      local_28 = *(undefined4 *)(puVar2 + 7);
      FUN_01108c18(param_1 + 6,&local_30);
      local_30 = puVar2[8];
      local_28 = *(undefined4 *)(puVar2 + 9);
      FUN_01108c18(param_1 + 8,&local_30);
      local_30 = puVar2[10];
      local_28 = *(undefined4 *)(puVar2 + 0xb);
      FUN_01108c18(param_1 + 10,&local_30);
      local_30 = puVar2[0xc];
      local_28 = *(undefined4 *)(puVar2 + 0xd);
      FUN_01108c18(param_1 + 0xc,&local_30);
      local_30 = puVar2[0xe];
      local_28 = *(undefined4 *)(puVar2 + 0xf);
      FUN_01108c18(param_1 + 0xe,&local_30);
      local_30 = puVar2[0x10];
      local_28 = *(undefined4 *)(puVar2 + 0x11);
      FUN_01108c18(param_1 + 0x10,&local_30);
      local_30 = puVar2[0x12];
      local_28 = *(undefined4 *)(puVar2 + 0x13);
      FUN_01108c18(param_1 + 0x12,&local_30);
    }
    else if (param_1 != puVar2) {
      local_30 = puVar2[0x12];
      local_28 = *(undefined4 *)(puVar2 + 0x13);
                    /* try { // try from 0115a068 to 0115a16b has its CatchHandler @ 0115a17c */
      FUN_01108c18(param_1 + 0x12,&local_30);
      local_30 = puVar2[0x10];
      local_28 = *(undefined4 *)(puVar2 + 0x11);
      FUN_01108c18(param_1 + 0x10,&local_30);
      local_30 = puVar2[0xe];
      local_28 = *(undefined4 *)(puVar2 + 0xf);
      FUN_01108c18(param_1 + 0xe,&local_30);
      local_30 = puVar2[0xc];
      local_28 = *(undefined4 *)(puVar2 + 0xd);
      FUN_01108c18(param_1 + 0xc,&local_30);
      local_30 = puVar2[10];
      local_28 = *(undefined4 *)(puVar2 + 0xb);
      FUN_01108c18(param_1 + 10,&local_30);
      local_30 = puVar2[8];
      local_28 = *(undefined4 *)(puVar2 + 9);
      FUN_01108c18(param_1 + 8,&local_30);
      local_30 = puVar2[6];
      local_28 = *(undefined4 *)(puVar2 + 7);
      FUN_01108c18(param_1 + 6,&local_30);
      local_30 = puVar2[4];
      local_28 = *(undefined4 *)(puVar2 + 5);
      FUN_01108c18(param_1 + 4,&local_30);
      local_30 = puVar2[2];
      local_28 = *(undefined4 *)(puVar2 + 3);
      FUN_01108c18(param_1 + 2,&local_30);
      local_30 = *puVar2;
      local_28 = *(undefined4 *)(puVar2 + 1);
      FUN_01108c18(param_1,&local_30);
    }
  }
  return;
}

