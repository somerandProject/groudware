// rea decompile_all
// name: FUN_009ddef0
// address: 0x9ddef0
// body: available
// range: 0x9ddef0-0x9de103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ddef0(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  *(undefined1 *)((long)param_1 + 0x3f) = 1;
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  if (*(char *)(param_2 + 0x3f) == '\0') {
    puVar3 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    puVar2 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
    uVar1 = puVar3[2];
    uVar5 = puVar3[1];
    uVar4 = *puVar3;
    *(undefined4 *)(puVar2 + 4) = 0;
    puVar2[2] = uVar1;
    puVar2[1] = uVar5;
    *puVar2 = uVar4;
    *(undefined1 *)((long)puVar2 + 0x24U) = 0;
    puVar2[3] = (undefined1 *)((long)puVar2 + 0x24U);
    FUN_0121c688(puVar2 + 3,puVar3 + 3);
    *(undefined1 *)((long)puVar2 + 0x34U) = 0;
    puVar2[5] = (undefined1 *)((long)puVar2 + 0x34U);
    *(undefined4 *)(puVar2 + 6) = 0;
    FUN_0121c688(puVar2 + 5,puVar3 + 5);
    *(undefined1 *)((long)param_1 + 0x3f) = 0;
  }
  param_1[9] = 0;
  param_1[8] = 0;
  *(undefined8 *)((long)param_1 + 0x67) = 0;
  *(undefined8 *)((long)param_1 + 0x5f) = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *(undefined1 *)((long)param_1 + 0x6f) = 1;
  if (*(char *)(param_2 + 0x6f) == '\0') {
    puVar2 = (undefined8 *)(param_2 + 0x47U & 0xfffffffffffffff8);
    puVar3 = (undefined8 *)((long)param_1 + 0x47U & 0xfffffffffffffff8);
    uVar1 = *puVar2;
    *(undefined1 *)((long)puVar3 + 0x14U) = 0;
    puVar3[1] = (undefined1 *)((long)puVar3 + 0x14U);
    *puVar3 = uVar1;
    *(undefined4 *)(puVar3 + 2) = 0;
    FUN_0121c688(puVar3 + 1,puVar2 + 1);
    *(undefined1 *)((long)puVar3 + 0x24U) = 0;
    puVar3[3] = (undefined1 *)((long)puVar3 + 0x24U);
    *(undefined4 *)(puVar3 + 4) = 0;
    FUN_0121c688(puVar3 + 3,puVar2 + 3);
    *(undefined1 *)((long)param_1 + 0x6f) = 0;
  }
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  *(undefined8 *)((long)param_1 + 0xa7) = 0;
  *(undefined8 *)((long)param_1 + 0x9f) = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)((long)param_1 + 0xaf) = 1;
  if (*(char *)(param_2 + 0xaf) == '\0') {
    puVar3 = (undefined8 *)(param_2 + 0x77U & 0xfffffffffffffff8);
    puVar2 = (undefined8 *)((long)param_1 + 0x77U & 0xfffffffffffffff8);
    uVar1 = puVar3[2];
    uVar5 = puVar3[1];
    uVar4 = *puVar3;
    *(undefined4 *)(puVar2 + 4) = 0;
    puVar2[2] = uVar1;
    puVar2[1] = uVar5;
    *puVar2 = uVar4;
    *(undefined1 *)((long)puVar2 + 0x24U) = 0;
    puVar2[3] = (undefined1 *)((long)puVar2 + 0x24U);
    FUN_0121c688(puVar2 + 3,puVar3 + 3);
    *(undefined1 *)((long)puVar2 + 0x34U) = 0;
    puVar2[5] = (undefined1 *)((long)puVar2 + 0x34U);
    *(undefined4 *)(puVar2 + 6) = 0;
    FUN_0121c688(puVar2 + 5,puVar3 + 5);
    *(undefined1 *)((long)param_1 + 0xaf) = 0;
  }
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  *(undefined8 *)((long)param_1 + 0xd7) = 0;
  *(undefined8 *)((long)param_1 + 0xcf) = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *(undefined1 *)((long)param_1 + 0xdf) = 1;
  if (*(char *)(param_2 + 0xdf) == '\0') {
    puVar2 = (undefined8 *)(param_2 + 0xb7U & 0xfffffffffffffff8);
    puVar3 = (undefined8 *)((long)param_1 + 0xb7U & 0xfffffffffffffff8);
    uVar1 = *puVar2;
    *(undefined1 *)((long)puVar3 + 0x14U) = 0;
    puVar3[1] = (undefined1 *)((long)puVar3 + 0x14U);
    *puVar3 = uVar1;
    *(undefined4 *)(puVar3 + 2) = 0;
    FUN_0121c688(puVar3 + 1,puVar2 + 1);
    *(undefined1 *)((long)puVar3 + 0x24U) = 0;
    puVar3[3] = (undefined1 *)((long)puVar3 + 0x24U);
    *(undefined4 *)(puVar3 + 4) = 0;
    FUN_0121c688(puVar3 + 3,puVar2 + 3);
    *(undefined1 *)((long)param_1 + 0xdf) = 0;
  }
  return;
}

