// rea decompile_all
// name: FUN_00c30fe4
// address: 0xc30fe4
// body: available
// range: 0xc30fe4-0xc31137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c30fe4(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined1 *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  int local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined1 *puStack_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined8 local_40;
  undefined4 local_38;
  
  local_b0 = local_a4;
  local_a0 = (undefined1 *)((long)&local_98 + 4);
  local_a8 = 0;
  local_a4[0] = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 2;
  local_80 = 0;
                    /* try { // try from 00c3102c to 00c31033 has its CatchHandler @ 00c31140 */
  local_78 = FUN_0108f990(0);
  puStack_70 = local_64;
  local_50 = local_44;
  local_68 = 0;
  local_64[0] = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_48 = 0;
  local_44[0] = 0;
                    /* try { // try from 00c31058 to 00c3105b has its CatchHandler @ 00c3113c */
  local_90 = FUN_01237360();
                    /* try { // try from 00c31060 to 00c31067 has its CatchHandler @ 00c31138 */
  local_78 = FUN_0108f990(0);
  local_40 = *param_1;
  local_38 = *(undefined4 *)(param_1 + 1);
  local_80 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = &DAT_002bc31a;
                    /* try { // try from 00c31094 to 00c310ab has its CatchHandler @ 00c3115c */
  FUN_0121cc9c(&puStack_70,&local_40);
  if (local_88 != 0) {
    FUN_00c31174();
    FUN_00c31174();
    if ((DAT_01469d81 != '\0' || DAT_01469d80 != '\0') && (DAT_01469d78 != 0)) {
      lVar1 = (long)DAT_01469d78 << 5;
      puVar2 = (undefined8 *)(DAT_01469d70 + 0x10);
      do {
                    /* try { // try from 00c310e4 to 00c310eb has its CatchHandler @ 00c31160 */
        FUN_00c32b74(*puVar2,&local_b0);
        lVar1 = lVar1 + -0x20;
        puVar2 = puVar2 + 4;
      } while (lVar1 != 0);
    }
  }
  FUN_0121c4d4(&local_50);
  FUN_00805638(&local_60);
  FUN_0121c4d4(&puStack_70);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b0);
  return;
}

