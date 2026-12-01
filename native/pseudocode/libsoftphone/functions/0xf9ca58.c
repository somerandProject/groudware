// rea decompile_all
// name: FUN_00f9ca58
// address: 0xf9ca58
// body: available
// range: 0xf9ca58-0xf9cbd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f9ca58(code *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  time_t tVar4;
  undefined8 *puVar5;
  undefined8 *local_50;
  undefined4 *puStack_48;
  undefined8 *local_40;
  code *pcStack_38;
  undefined4 local_24;
  
  puVar3 = (undefined8 *)(*param_1)(param_2,0,8,0x610);
  puVar5 = puVar3;
  if (puVar3 != (undefined8 *)0x0) {
    puVar5 = puVar3 + 1;
    *puVar5 = 0;
    *(undefined4 *)(puVar3 + 2) = 0x108;
    *(undefined1 *)((long)puVar3 + 300) = 1;
    puVar3[0x1b] = param_1;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[0x17] = 0;
    puVar3[0x18] = 0;
    puVar3[0xb] = puVar5;
    puVar3[0xc] = 0;
    puVar3[4] = puVar3 + 0x1b;
    puVar3[5] = 0;
    puVar3[0x16] = 0;
    *(undefined1 *)((long)puVar3 + 0xd4) = 1;
    *(undefined4 *)(puVar3 + 0x19) = 0;
    *(undefined8 *)((long)puVar3 + 0xcc) = 1;
    *(undefined1 *)((long)puVar3 + 0x14) = 0;
    puVar3[0x1c] = param_2;
    puVar3[0x34] = puVar5;
    tVar4 = time((time_t *)0x0);
    puStack_48 = &local_24;
    local_24 = (undefined4)tVar4;
    pcStack_38 = FUN_00f9ca58;
    local_40 = &DAT_002fc400;
    local_50 = puVar5;
    uVar1 = FUN_00f9cebc(&local_50,0x20);
    *(undefined4 *)(puVar3 + 0x25) = uVar1;
    *(undefined1 *)((long)puVar3 + 0x12f) = 0;
    *(undefined4 *)(puVar3 + 0x24) = 0;
    puVar3[0x33] = 0;
    puVar3[0x35] = 0;
    puVar3[0x21] = 0;
    puVar3[0x22] = 0;
    puVar3[0x20] = 0;
    *(undefined2 *)((long)puVar3 + 0x12d) = 7;
    puVar3[0x27] = 0;
    puVar3[0x26] = 0;
    puVar3[0x29] = 0;
    puVar3[0x28] = 0;
    puVar3[0x2b] = 0;
    puVar3[0x2a] = 0;
    puVar3[0x2d] = 0;
    puVar3[0x2c] = 0;
    puVar3[0x2f] = 0;
    puVar3[0x2e] = 0;
    puVar3[0x50] = 0;
    puVar3[0x4f] = 0;
    puVar3[0x52] = 0;
    puVar3[0x51] = 0;
    puVar3[0x54] = 0;
    puVar3[0x53] = 0;
    puVar3[0x56] = 0;
    puVar3[0x55] = 0;
    puVar3[0x30] = 0;
    *(undefined4 *)(puVar3 + 0x32) = 200;
    puVar3[0x1e] = 0;
    puVar3[0x1d] = 0x610;
    puVar3[0x31] = 0xc800000000;
    puVar3[0x57] = 0;
    iVar2 = FUN_00f8e474(puVar5,FUN_00f9cbd8,0);
    if (iVar2 != 0) {
      FUN_00f9cd98(puVar5);
      puVar5 = (undefined8 *)0x0;
    }
  }
  return puVar5;
}

