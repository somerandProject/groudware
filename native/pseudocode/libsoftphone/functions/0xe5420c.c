// rea decompile_all
// name: FUN_00e5420c
// address: 0xe5420c
// body: available
// range: 0xe5420c-0xe5431f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5420c(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  void *local_40;
  undefined8 *local_38;
  
  uVar1 = *(uint *)(param_2 + 3);
  uVar2 = *(uint *)(param_2 + 2);
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar1 / uVar2;
  }
  uVar2 = uVar1 - uVar3 * uVar2;
  uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
  *(uint *)(param_2 + 3) = uVar1 + 1;
  puVar4 = *(undefined8 **)(param_2[1] + uVar5);
  *(undefined8 *)(param_2[1] + uVar5) = 0;
  local_38 = puVar4;
  if (puVar4[1] != 0) {
    uVar8 = *puVar4;
    uVar7 = *param_2;
    local_48 = 3;
    local_50 = &DAT_002b22c9;
    local_58 = 2;
    local_60 = &DAT_002a28a6;
                    /* try { // try from 00e5428c to 00e5429f has its CatchHandler @ 00e54330 */
    FUN_00e1edbc(&local_40,uVar7,&local_50,&local_60);
                    /* try { // try from 00e542a0 to 00e542af has its CatchHandler @ 00e54320 */
    FUN_00e1cde8(uVar7,uVar8,&local_40);
    if (local_40 != (void *)0x0) {
      FUN_0122c6f4(local_40);
      operator_delete(local_40);
    }
    local_40 = (void *)0xffffffffffffffff;
  }
  uVar7 = puVar4[2];
  puVar4[2] = 0;
  *param_1 = uVar7;
  FUN_00a229fc(0);
  pvVar6 = (void *)puVar4[1];
  puVar4[2] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_0122c6f4(pvVar6);
    operator_delete(pvVar6);
  }
  operator_delete(puVar4);
  return;
}

