// rea decompile_all
// name: FUN_012948a4
// address: 0x12948a4
// body: available
// range: 0x12948a4-0x12949d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012948a4(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined1 *local_40;
  undefined8 uStack_38;
  
  if ((param_3 & 1) == 0) {
    uVar1 = FUN_012a1534();
    local_90 = 0;
    uStack_88 = 0;
    FUN_01098d30(&local_60,uVar1,&local_90);
  }
  else {
    uVar1 = FUN_012a1534();
    local_40 = (undefined1 *)((long)&uStack_38 + 4);
    uStack_38 = 0;
                    /* try { // try from 012948d8 to 0129491f has its CatchHandler @ 012949d8 */
    puVar2 = (undefined8 *)FUN_0121d138(&local_40,0x20,3);
    local_60 = &DAT_002bc31a;
    if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
      local_60 = (undefined4 *)*puVar2;
    }
    local_58 = *(undefined4 *)(puVar2 + 1);
    FUN_01098d30(auStack_80,uVar1,&local_60);
    FUN_0121c4d4(&local_40);
    local_60 = (undefined4 *)local_54;
    local_58 = 0;
    local_54[0] = 0;
    FUN_0121c688(&local_60,auStack_80);
    local_50 = local_44;
    local_48 = 0;
    local_44[0] = 0;
    FUN_0121c688(&local_50,auStack_70);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,&local_60);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_60);
  if ((param_3 & 1) != 0) {
    FUN_0121c4d4(auStack_70);
    FUN_0121c4d4(auStack_80);
  }
  return;
}

